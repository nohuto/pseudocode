/*
 * XREFs of ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180048830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x180056D00 (-SetCloak@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::MultitaskingViewDismissed(__int64 a1)
{
  int v2; // ebx
  CompactOverlayPositioner *v3; // rcx
  int (*v4)(CompactOverlayPositioner *__hidden, int); // rax
  int v5; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120));
  if ( v2 < 0 )
  {
    v7 = 533LL;
  }
  else
  {
    v3 = *(CompactOverlayPositioner **)(a1 + 24);
    v4 = *(int (**)(CompactOverlayPositioner *__hidden, int))(*(_QWORD *)v3 + 176LL);
    if ( v4 == CompactOverlayPositioner::SetCloak )
      v5 = CompactOverlayPositioner::SetCloak(v3, 0);
    else
      v5 = ((__int64 (__fastcall *)(CompactOverlayPositioner *, _QWORD))v4)(v3, 0LL);
    v2 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v7 = 534LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
