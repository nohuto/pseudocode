/*
 * XREFs of CreateEventA @ 0x18002AF80
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18006B104 (BasepProcessNameGrafting.c)
 *     BasepCheckCopyChunkFile @ 0x1800E1FF0 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E282C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E2B6C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E2CB8 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenRestartableFile @ 0x1800E3470 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800E408C (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E41D4 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800E4460 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x180125E10 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180126060 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1801261C0 (GetCommConfig.c)
 *     GetCommMask @ 0x180126420 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180126500 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180126870 (GetCommProperties.c)
 *     GetCommState @ 0x180126980 (GetCommState.c)
 *     GetCommTimeouts @ 0x180126D30 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180126F60 (PurgeComm.c)
 *     SetCommConfig @ 0x180127050 (SetCommConfig.c)
 *     SetCommMask @ 0x180127150 (SetCommMask.c)
 *     SetCommState @ 0x180127260 (SetCommState.c)
 *     SetCommTimeouts @ 0x1801276A0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1801277C0 (SetupComm.c)
 *     TransmitCommChar @ 0x1801278E0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1801279C0 (WaitCommEvent.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18002F1D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseFormatObjectAttributes @ 0x18002F5F0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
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
    v11 = BaseFormatObjectAttributes(&v20, lpEventAttributes, &DestinationString, &v26);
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
    BaseSetLastNTError((unsigned int)v11);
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
