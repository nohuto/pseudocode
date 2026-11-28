/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x18017D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::SetCloak(CompactOverlayPositioner *this, unsigned int a2)
{
  __int64 ***v2; // rsi
  __int64 **i; // rbx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 ***)*((_QWORD *)this + 8);
  for ( i = *v2; i != (__int64 **)v2; i = (__int64 **)*i )
  {
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*i[2] + 96))(i[2], 1LL, a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D3,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  return 0LL;
}
