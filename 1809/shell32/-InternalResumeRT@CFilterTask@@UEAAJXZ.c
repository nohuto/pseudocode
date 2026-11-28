/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1804389E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     SHBindWithFolder2Shim @ 0x180093868 (SHBindWithFolder2Shim.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18043AC3C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x18043C150 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 */

__int64 __fastcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  DWORD TickCount; // eax
  IUnknown *v5; // rcx
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct IShellFolder2 *v11; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_DefView_Filter_Start, v3);
  TickCount = GetTickCount();
  v5 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v5, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v11) >= 0 )
    {
      CFilterTask::_FilterItems(this, v11);
      ((void (__fastcall *)(struct IShellFolder2 *))v11->lpVtbl->Release)(v11);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (int *)*((_QWORD *)this + 17);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
    CFilterTask::_PushBatchToView(this, 0LL, (char *)this + 80, (char *)this + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&Shell32_DefView_Filter_Stop, v9);
  return 0LL;
}
