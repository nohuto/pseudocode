/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803D694C
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x1803D7F80 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800C89A0 (-InitializeDirectUI@@YAJXZ.c)
 *     SHActivateContext @ 0x1800CACD0 (SHActivateContext.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x1803D11D0 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x180559C1C (SHFusionCreateDialogParam.c)
 */

__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rcx
  __int64 DialogParam; // rax
  bool v9; // zf
  DWORD v10; // ebx
  DWORD CurrentThreadId; // eax
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProgressDialog_SyncDialogThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    v5 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 && (int)CProgressDialogUI::Create(&v13, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        DialogParam = SHFusionCreateDialogParam(v7, 1151LL, *((_QWORD *)this + 12), CProgressDialogUI::DialogProc, v13);
        if ( DialogParam )
        {
          v9 = *((_QWORD *)this + 12) == 0LL;
          *((_QWORD *)this + 13) = DialogParam;
          if ( !v9 && (*((_BYTE *)this + 116) & 1) == 0 )
          {
            v10 = *((_DWORD *)this + 76);
            CurrentThreadId = GetCurrentThreadId();
            *((_DWORD *)this + 77) = AttachThreadInput(CurrentThreadId, v10, 0);
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v16,
      &ShellTask_ProgressDialog_SyncDialogThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return 1LL;
}
