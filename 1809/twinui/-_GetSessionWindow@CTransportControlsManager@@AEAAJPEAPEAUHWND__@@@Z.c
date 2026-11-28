/*
 * XREFs of ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1803EC3BC
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803EABD8 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetSessionWindow(CTransportControlsManager *this, HWND *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 4);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 574LL;
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v2 + 56LL))(v2, a2);
  if ( v3 < 0 )
  {
    v4 = 572LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  return (unsigned int)v3;
}
