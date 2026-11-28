/*
 * XREFs of sub_1801E38A4 @ 0x1801E38A4
 * Callers:
 *     sub_1801E73A0 @ 0x1801E73A0 (sub_1801E73A0.c)
 *     sub_1801E7472 @ 0x1801E7472 (sub_1801E7472.c)
 *     sub_180299270 @ 0x180299270 (sub_180299270.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_70 @ 0x180299346 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_70.c)
 *     sub_18039FE40 @ 0x18039FE40 (sub_18039FE40.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_75 @ 0x1803A01BB (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_75.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAB18 @ 0x1801EAB18 (sub_1801EAB18.c)
 */

__int64 __fastcall sub_1801E38A4(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_1801EAB18(v2, L"_____________________________________________");
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  }
  return result;
}
