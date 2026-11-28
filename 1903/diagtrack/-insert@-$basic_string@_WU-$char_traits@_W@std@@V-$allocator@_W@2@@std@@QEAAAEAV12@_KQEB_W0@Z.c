/*
 * XREFs of ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180054DE8
 * Callers:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18004D78C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18004DA20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004DA20.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18009F9E8 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180114328 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x1801939F4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801939F4.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     memmove_0 @ 0x180023B47 (memmove_0.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const___unsigned___int64_ @ 0x18004E4E0 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18004E4E0.c)
 */

void **__fastcall std::wstring::insert(void **a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v5; // r8
  bool v8; // cf
  char *v9; // rsi
  __int64 v10; // rdi

  v5 = (__int64)a1[2];
  if ( (char *)a4 > (char *)a1[3] - v5 )
    return std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const___unsigned___int64_(
             a1,
             a4,
             v5,
             a4,
             a3,
             a4);
  v8 = (unsigned __int64)a1[3] < 8;
  a1[2] = (void *)(v5 + a4);
  v9 = (char *)a1;
  if ( !v8 )
    v9 = (char *)*a1;
  if ( &a3[2 * a4] <= v9 || a3 > &v9[2 * v5] )
  {
    v10 = a4;
  }
  else if ( v9 > a3 )
  {
    v10 = (v9 - a3) >> 1;
  }
  else
  {
    v10 = 0LL;
  }
  memmove_0(&v9[2 * a4], v9, 2 * v5 + 2);
  memcpy_0(v9, a3, 2 * v10);
  memcpy_0(&v9[2 * v10], &a3[2 * v10 + 2 * a4], 2 * (a4 - v10));
  return a1;
}
