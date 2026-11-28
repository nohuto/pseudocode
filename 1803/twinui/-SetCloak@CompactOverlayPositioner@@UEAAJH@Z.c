/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x180056D00
 * Callers:
 *     ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180048830 (-MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::SetCloak(CompactOverlayPositioner *this, unsigned int a2)
{
  __int64 ***v2; // rsi
  __int64 **i; // rbx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 ***)*((_QWORD *)this + 8);
  for ( i = *v2; ; i = (__int64 **)*i )
  {
    if ( i == (__int64 **)v2 )
      return 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*i[2] + 96))(i[2], 1LL, a2);
    v7 = v6;
    if ( v6 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    464LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
