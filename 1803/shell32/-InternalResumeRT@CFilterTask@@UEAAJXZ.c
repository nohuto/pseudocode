/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1803CC340
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHBindWithFolder2Shim @ 0x18009F420 (SHBindWithFolder2Shim.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803CE40C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1803CF814 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 */

__int64 __fastcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  __int64 v2; // rcx
  DWORD TickCount; // eax
  IUnknown *v4; // rcx
  int *v5; // rax
  int v6; // ecx
  __int64 v7; // rcx
  struct IShellFolder2 *v9; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &Shell32_DefView_Filter_Start);
  TickCount = GetTickCount();
  v4 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v9) >= 0 )
    {
      CFilterTask::_FilterItems(this, v9);
      ((void (__fastcall *)(struct IShellFolder2 *))v9->lpVtbl->Release)(v9);
    }
    CoTaskMemFree(ppidl);
  }
  v5 = (int *)*((_QWORD *)this + 17);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 )
    CFilterTask::_PushBatchToView(this, 0LL, (char *)this + 80, (char *)this + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, &Shell32_DefView_Filter_Stop);
  return 0LL;
}
