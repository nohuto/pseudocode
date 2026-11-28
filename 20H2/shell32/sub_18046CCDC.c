/*
 * XREFs of sub_18046CCDC @ 0x18046CCDC
 * Callers:
 *     sub_180469800 @ 0x180469800 (sub_180469800.c)
 *     sub_18046CEF4 @ 0x18046CEF4 (sub_18046CEF4.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 *     sub_18046FB78 @ 0x18046FB78 (sub_18046FB78.c)
 *     sub_180470214 @ 0x180470214 (sub_180470214.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18046CCDC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 428) )
  {
    v4 = a1;
    v5 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v5);
    if ( *(_DWORD *)(a1 + 428) == 1 )
      v3 = *(_QWORD *)(a1 + 344);
    else
      v3 = *(_QWORD *)(a1 + 360);
    sub_18046FB78(v2, v3, 0LL);
    sub_18046A09C(v3, -1, 0, 0);
    *(_DWORD *)(a1 + 428) = 0;
    sub_180470214(a1);
    sub_18006F2FC((__int64)&v4);
  }
}
