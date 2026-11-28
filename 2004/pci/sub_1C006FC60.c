/*
 * XREFs of sub_1C006FC60 @ 0x1C006FC60
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 */

void __fastcall sub_1C006FC60(void *a1)
{
  char *PoolWithTag; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+18h] BYREF
  ULONG v5; // [rsp+70h] [rbp+20h] BYREF
  ULONG v6; // [rsp+78h] [rbp+28h] BYREF

  v5 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  if ( sub_1C004D264(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v6) )
  {
    RtlInitUnicodeString(&DestinationString, L"BusIdleTimeoutOverride");
    ResultLength = 0;
    PoolWithTag = 0LL;
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == -1073741789 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
      if ( PoolWithTag )
      {
        if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, PoolWithTag, ResultLength, &v5) >= 0
          && *((_DWORD *)PoolWithTag + 1) == 11 )
        {
          qword_1C0034418 = *(_QWORD *)(PoolWithTag + 12);
        }
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
}
