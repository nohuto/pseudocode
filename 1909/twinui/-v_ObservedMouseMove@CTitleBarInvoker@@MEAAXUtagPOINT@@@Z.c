/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F8750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801F7F04 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x180421178 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804211CC (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, POINT a2, __int64 a3)
{
  const RECT *v5; // rsi
  unsigned int v6; // ecx
  CEdgeInvoker *v7; // rcx
  RECT rc; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 72) )
  {
    v5 = (const RECT *)((char *)this + 76);
    v6 = *((_DWORD *)this + 16) * (*((_DWORD *)this + 22) - *((_DWORD *)this + 20));
    rc = *v5;
    rc.top = HIDWORD(*(_QWORD *)&v5->left) + v6 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2, a3) )
    {
      CEdgeInvoker::_KillHoverTimer(v7);
    }
    else if ( !PtInRect(v5, a2) || PtInRect(&rc, a2) )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
