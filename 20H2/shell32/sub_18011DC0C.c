/*
 * XREFs of sub_18011DC0C @ 0x18011DC0C
 * Callers:
 *     sub_1801EE150 @ 0x1801EE150 (sub_1801EE150.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_27 @ 0x1801EE370 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_27.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall sub_18011DC0C(__int64 a1)
{
  int *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(int **)a1;
    if ( **(int **)a1 >= 0 )
    {
      result = *(int **)(a1 + 8);
      if ( *(_QWORD *)result )
        return (int *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)result + 24LL))(*(_QWORD *)result);
    }
  }
  return result;
}
