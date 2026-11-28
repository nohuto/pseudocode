/*
 * XREFs of CreateEventA @ 0x180049640
 * Callers:
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     BasepProcessNameGrafting @ 0x180075758 (BasepProcessNameGrafting.c)
 *     BasepCheckCopyChunkFile @ 0x1800B8CA8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800B94E4 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800B9828 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800B9978 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800BA6E4 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800BA828 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800BAAB8 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1800F8EF0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800F9150 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800F92A0 (GetCommConfig.c)
 *     GetCommMask @ 0x1800F9500 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800F95E0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800F9950 (GetCommProperties.c)
 *     GetCommState @ 0x1800F9A50 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800F9E00 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800FA030 (PurgeComm.c)
 *     SetCommConfig @ 0x1800FA120 (SetCommConfig.c)
 *     SetCommMask @ 0x1800FA220 (SetCommMask.c)
 *     SetCommState @ 0x1800FA320 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800FA760 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800FA880 (SetupComm.c)
 *     TransmitCommChar @ 0x1800FA9A0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800FAA80 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x1800361B0 (BaseFormatObjectAttributes.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057E54 (Basep8BitStringToDynamicUnicodeString.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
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
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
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
