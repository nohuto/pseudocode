/*
 * XREFs of CreateEventA @ 0x18004B5A0
 * Callers:
 *     BasepProcessNameGrafting @ 0x18004906C (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     BasepCheckCopyChunkFile @ 0x1800A3948 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800A4488 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800A47A8 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800A48E4 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800A5568 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x1800A5854 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1800E4BB0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800E4DE0 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800E4F20 (GetCommConfig.c)
 *     GetCommMask @ 0x1800E5170 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800E5240 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800E5570 (GetCommProperties.c)
 *     GetCommState @ 0x1800E5660 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800E59D0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800E5BE0 (PurgeComm.c)
 *     SetCommConfig @ 0x1800E5CC0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800E5DB0 (SetCommMask.c)
 *     SetCommState @ 0x1800E5EA0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800E62B0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800E63C0 (SetupComm.c)
 *     TransmitCommChar @ 0x1800E64D0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800E65A0 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800340DC (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
  char v7; // si
  const WCHAR *Buffer; // rdx
  _OBJECT_ATTRIBUTES *v9; // r8
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  HANDLE v12; // rdi
  LPVOID lpSecurityDescriptor; // rdx
  int v15; // ecx
  HANDLE EventHandle; // [rsp+30h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-1h] BYREF
  int v19; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+60h] [rbp+17h]
  __int64 v21; // [rsp+68h] [rbp+1Fh]
  int v22; // [rsp+70h] [rbp+27h]
  LPVOID v23; // [rsp+78h] [rbp+2Fh]
  __int64 v24; // [rsp+80h] [rbp+37h]
  _OBJECT_ATTRIBUTES *v25; // [rsp+C8h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v7 = bManualReset | 2;
  if ( !bInitialState )
    v7 = bManualReset;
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
    v10 = BaseFormatObjectAttributes((__int64)&v19, (__int64)lpEventAttributes, (__int64)&DestinationString, &v25);
    v9 = v25;
  }
  else
  {
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v15 = -lpEventAttributes->bInheritHandle;
      v19 = 48;
      v20 = 0LL;
      v22 = v15 & 2;
      v21 = 0LL;
      v23 = lpSecurityDescriptor;
      v24 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v19);
      v9 = (_OBJECT_ATTRIBUTES *)&v19;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 0;
  }
  if ( v10 < 0
    || (v10 = NtCreateEvent(&EventHandle, 0x1F0003u, v9, (EVENT_TYPE)((v7 & 1) == 0), (v7 & 2) != 0), v10 < 0) )
  {
    BaseSetLastNTError(v10);
    v12 = 0LL;
  }
  else
  {
    if ( v10 == 0x40000000 )
      v11 = 183;
    else
      v11 = 0;
    RtlSetLastWin32Error(v11);
    v12 = EventHandle;
  }
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v12;
}
