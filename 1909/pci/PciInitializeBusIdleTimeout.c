/*
 * XREFs of PciInitializeBusIdleTimeout @ 0x1C006613C
 * Callers:
 *     DriverEntry @ 0x1C0066500 (DriverEntry.c)
 * Callees:
 *     PciOpenKey @ 0x1C0037810 (PciOpenKey.c)
 */

void __fastcall PciInitializeBusIdleTimeout(void *a1)
{
  char *PoolWithTag; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+18h] BYREF
  ULONG v5; // [rsp+70h] [rbp+20h] BYREF
  ULONG v6; // [rsp+78h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v5) )
  {
    RtlInitUnicodeString(&DestinationString, L"BusIdleTimeoutOverride");
    ResultLength = 0;
    PoolWithTag = 0LL;
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == -1073741789 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
      if ( PoolWithTag )
      {
        if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, PoolWithTag, ResultLength, &v6) >= 0
          && *((_DWORD *)PoolWithTag + 1) == 11 )
        {
          PciBusIdleTimeout = *(_QWORD *)(PoolWithTag + 12);
        }
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
}
