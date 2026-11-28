/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A42B4
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x1803A5870 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     SHActivateContext @ 0x18008A390 (SHActivateContext.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18009D878 (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18039EC40 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x18052DE2C (SHFusionCreateDialogParam.c)
 */

__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  _BOOL8 v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  int inited; // eax
  __int64 DialogParam; // rax
  bool v9; // zf
  DWORD CurrentThreadId; // eax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_ProgressDialog_SyncDialogThread_Start, a3);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    v6 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v6;
    if ( v6 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 && (int)CProgressDialogUI::Create(&v12, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        DialogParam = SHFusionCreateDialogParam(v4, 1151LL, *((_QWORD *)this + 12), CProgressDialogUI::DialogProc, v12);
        if ( DialogParam )
        {
          v9 = *((_QWORD *)this + 12) == 0LL;
          *((_QWORD *)this + 13) = DialogParam;
          if ( !v9 && (*((_BYTE *)this + 116) & 1) == 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            v4 = AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 76), 0);
            *((_DWORD *)this + 77) = v4;
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_ProgressDialog_SyncDialogThread_Stop, v5);
  return 1LL;
}
