/*
 * XREFs of ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x180399EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18039B658 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 */

__int64 __fastcall CRatingsControl::OnDPIChanged(CRatingsControl *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 56));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    920LL,
    (__int64)"shell\\shell32\\ratingscontrol.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
