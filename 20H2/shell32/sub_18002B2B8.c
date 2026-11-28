/*
 * XREFs of sub_18002B2B8 @ 0x18002B2B8
 * Callers:
 *     sub_18002A14C @ 0x18002A14C (sub_18002A14C.c)
 *     sub_18002B06C @ 0x18002B06C (sub_18002B06C.c)
 *     sub_18041DBAC @ 0x18041DBAC (sub_18041DBAC.c)
 * Callees:
 *     sub_18002B3A8 @ 0x18002B3A8 (sub_18002B3A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002B2B8(
        struct DirectUI::Element *a1,
        DirectUI::DUIXmlParser *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v6; // ebx
  int (__fastcall *v7)(__int64, LPVOID *); // rbx
  __int64 v8; // rcx
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = DirectUI::DUIXmlParser::CreateElement(a2, a3, 0LL, a1, 0LL, &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v7 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a4 + 32LL);
    CoTaskMemFree(0LL);
    if ( v7(a4, &pv) >= 0 )
      DirectUI::Element::SetID(v10, (const unsigned __int16 *)pv);
    v6 = sub_18002B3A8(v8, v10, a4);
    if ( v6 < 0 )
      DirectUI::Element::Destroy(v10, 1);
    else
      *a5 = v10;
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
