/*
 * XREFs of sub_18022EB20 @ 0x18022EB20
 * Callers:
 *     sub_18013C6FE @ 0x18013C6FE (sub_18013C6FE.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_113 @ 0x180230D44 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180230D44.c)
 * Callees:
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18022EB20(__int64 a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)a1 + 8 * i));
    *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)a1);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_18008C5E8(a1);
}
