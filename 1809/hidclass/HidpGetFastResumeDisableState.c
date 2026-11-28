/*
 * XREFs of HidpGetFastResumeDisableState @ 0x1C002F764
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002F300 (HidRegisterMinidriver.c)
 * Callees:
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0012D5C (WPP_RECORDER_SF_d.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C0013074 (TraceLoggingZwOpenKeyFailed.c)
 */

void __fastcall HidpGetFastResumeDisableState(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  unsigned __int32 v4; // ebx
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v7; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+38h] BYREF

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      10,
      (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids);
  KeyHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 8);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
  v4 = v2;
  if ( v2 < 0 )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v3,
      3,
      11,
      (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
      v2);
    TraceLoggingZwOpenKeyFailed((const struct _TlgProvider_t *)v4, a1 + 8);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"FastResumeDisable");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v5);
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v7, Length, &Length) >= 0
        && v7[3] == 4 )
      {
        *(_BYTE *)(a1 + 297) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
    }
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      12,
      (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids);
}
