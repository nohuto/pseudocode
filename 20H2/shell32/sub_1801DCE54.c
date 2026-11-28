/*
 * XREFs of sub_1801DCE54 @ 0x1801DCE54
 * Callers:
 *     sub_18013D1C2 @ 0x18013D1C2 (sub_18013D1C2.c)
 *     sub_18013E2D5 @ 0x18013E2D5 (sub_18013E2D5.c)
 *     sub_1801F8A77 @ 0x1801F8A77 (sub_1801F8A77.c)
 *     unknown_libname_144 @ 0x1801FCCC4 (unknown_libname_144.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_43 @ 0x1802002E1 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_43.c)
 *     unknown_libname_200 @ 0x18026B8BE (unknown_libname_200.c)
 *     sub_18038CA5C @ 0x18038CA5C (sub_18038CA5C.c)
 *     sub_18041D3D1 @ 0x18041D3D1 (sub_18041D3D1.c)
 * Callees:
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 */

__int64 __fastcall sub_1801DCE54(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800B23A0(result);
  }
  return result;
}
