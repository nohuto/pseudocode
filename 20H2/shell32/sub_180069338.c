/*
 * XREFs of sub_180069338 @ 0x180069338
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_180065B20 @ 0x180065B20 (sub_180065B20.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_18013C1D6 @ 0x18013C1D6 (sub_18013C1D6.c)
 *     sub_18013C2DE @ 0x18013C2DE (sub_18013C2DE.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_25 @ 0x18013C40C (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013C40C.c)
 *     unknown_libname_96 @ 0x18013DECA (unknown_libname_96.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 *     sub_1801F0CE3 @ 0x1801F0CE3 (sub_1801F0CE3.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_364 @ 0x18042DD81 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18042DD81.c)
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 *     unknown_libname_791 @ 0x18042E095 (unknown_libname_791.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180069338(__int64 a1)
{
  _BYTE *v1; // rdx
  __int64 *v2; // rbx
  __int64 v3; // rcx

  v1 = (_BYTE *)a1;
  v2 = (__int64 *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    LOBYTE(v1) = *v1;
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 48LL))(v3, v1);
  }
  return sub_18001D3AC(v2);
}
