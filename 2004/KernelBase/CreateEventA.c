/*
 * XREFs of CreateEventA @ 0x180054230
 * Callers:
 *     BasepProcessNameGrafting @ 0x1800520B0 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180052180 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DF0 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C162C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800C196C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800C1AB8 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800C28A0 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800C29E8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800C2C74 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1801038E0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180103B30 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180103C90 (GetCommConfig.c)
 *     GetCommMask @ 0x180103EF0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180103FD0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180104340 (GetCommProperties.c)
 *     GetCommState @ 0x180104450 (GetCommState.c)
 *     GetCommTimeouts @ 0x180104800 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180104A30 (PurgeComm.c)
 *     SetCommConfig @ 0x180104B20 (SetCommConfig.c)
 *     SetCommMask @ 0x180104C20 (SetCommMask.c)
 *     SetCommState @ 0x180104D30 (SetCommState.c)
 *     SetCommTimeouts @ 0x180105170 (SetCommTimeouts.c)
 *     SetupComm @ 0x180105290 (SetupComm.c)
 *     TransmitCommChar @ 0x1801053B0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x180105490 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180031830 (BaseFormatObjectAttributes.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031C98 (Basep8BitStringToDynamicUnicodeString.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
  const WCHAR *Buffer; // rdx
  _OBJECT_ATTRIBUTES *v10; // r8
  NTSTATUS v11; // eax
  ULONG v12; // ecx
  HANDLE v13; // rdi
  LPVOID lpSecurityDescriptor; // rdx
  int v16; // ecx
  HANDLE EventHandle; // [rsp+38h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+68h] [rbp+17h]
  __int64 v22; // [rsp+70h] [rbp+1Fh]
  int v23; // [rsp+78h] [rbp+27h]
  LPVOID v24; // [rsp+80h] [rbp+2Fh]
  __int64 v25; // [rsp+88h] [rbp+37h]
  _OBJECT_ATTRIBUTES *v26; // [rsp+D0h] [rbp+7Fh] BYREF

  v4 = 0LL;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
      return v4;
    Buffer = UnicodeString.Buffer;
  }
  else
  {
    Buffer = 0LL;
    UnicodeString.Buffer = 0LL;
  }
  if ( Buffer )
  {
    RtlInitUnicodeString(&DestinationString, Buffer);
    v11 = BaseFormatObjectAttributes((__int64)&v20, (__int64)lpEventAttributes, (__int64)&DestinationString, &v26);
    v10 = v26;
  }
  else
  {
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v16 = -lpEventAttributes->bInheritHandle;
      v20 = 48;
      v21 = 0LL;
      v23 = v16 & 2;
      v22 = 0LL;
      v24 = lpSecurityDescriptor;
      v25 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v20);
      v10 = (_OBJECT_ATTRIBUTES *)&v20;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = 0;
  }
  if ( v11 < 0 || (v11 = NtCreateEvent(&EventHandle, 0x1F0003u, v10, (EVENT_TYPE)!bManualReset, bInitialState), v11 < 0) )
  {
    BaseSetLastNTError(v11);
    v13 = 0LL;
  }
  else
  {
    if ( v11 == 0x40000000 )
      v12 = 183;
    else
      v12 = 0;
    RtlSetLastWin32Error(v12);
    v13 = EventHandle;
  }
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v13;
}
