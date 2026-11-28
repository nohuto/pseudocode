/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18042ABF8
 * Callers:
 *     _lambda_5fd9787cb544596a06bd31d302a17624_::operator() @ 0x180127A88 (_lambda_5fd9787cb544596a06bd31d302a17624_--operator().c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_BYTE *)(v2 + 1028) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1016) + 88LL))(*(_QWORD *)(v2 + 1016), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x352,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    *((_BYTE *)this + 1028) = 0;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x348,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
