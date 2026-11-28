/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x180427CD8
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041FAE0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18011F510 (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x18042044C (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x180425CF8 (-_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1804264D4 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x18042665C (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_ReleaseFileHandles@CFSTransfer@@AEAAXXZ @ 0x180428290 (-_ReleaseFileHandles@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x180428FB8 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, unsigned int a2)
{
  char v4; // bp
  HRESULT ShouldRetryCopy; // ebx
  char v6; // si
  CFSTransfer *v7; // rcx
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  HRESULT v16; // r15d
  HRESULT v17; // eax
  struct IUnknown *v18; // rdx
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v6 = 0;
  while ( ShouldRetryCopy == 2555908 || v4 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 205);
    if ( ShouldRetryCopy >= 0 )
    {
      memset_0(&pExtendedParameters, 0, sizeof(pExtendedParameters));
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(v7, a2);
      if ( v4 )
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      v9 = (const WCHAR *)*((_QWORD *)this + 34);
      v10 = (const WCHAR *)*((_QWORD *)this + 27);
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      v11 = CopyFile2(v10, v9, &pExtendedParameters);
      ShouldRetryCopy = v11;
      if ( v11 < 0 )
      {
        ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v11, a2);
        if ( ShouldRetryCopy >= 0 )
          ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 27), *((PCWSTR *)this + 34), &pExtendedParameters);
      }
      v4 = 0;
      if ( v6 && ShouldRetryCopy >= 0 )
        goto LABEL_2;
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 24);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        if ( !*((_QWORD *)this + 10) )
          MicrosoftTelemetryAssertTriggeredNoArgs(v13, v12, v14, v15);
        CFSTransfer::_ReleaseFileHandles(this);
        ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((LPCWSTR *)this + 34));
        }
        else
        {
          v4 = 1;
          v6 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v16 = ShouldRetryCopy;
        if ( ShouldRetryCopy == -2147018896 )
          v6 = 1;
        if ( v6 && ShouldRetryCopy != -2147024713 && DeleteFileWithRetry(*((LPCWSTR *)this + 34)) )
          v6 = 0;
        if ( ((*((_DWORD *)this + 32) - 1) & 0xFFFFFFFD) != 0 )
          v17 = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)this, ShouldRetryCopy, a2);
        else
          v17 = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, ShouldRetryCopy, a2, 0LL);
        ShouldRetryCopy = v17;
        if ( v17 == 2555907 )
          ShouldRetryCopy = v16;
      }
    }
  }
  if ( ShouldRetryCopy >= 0 && !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
    CFSTransfer::_StampMotWOnDestFileIfNeeded(this, v18);
  return (unsigned int)ShouldRetryCopy;
}
