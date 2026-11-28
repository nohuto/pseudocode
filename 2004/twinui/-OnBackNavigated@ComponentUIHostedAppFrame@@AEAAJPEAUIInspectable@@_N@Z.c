/*
 * XREFs of ?OnBackNavigated@ComponentUIHostedAppFrame@@AEAAJPEAUIInspectable@@_N@Z @ 0x1803010A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::OnBackNavigated(ComponentUIHostedAppFrame *this, struct IInspectable *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 31);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  return 0LL;
}
