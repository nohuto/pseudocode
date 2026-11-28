/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180050E24
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     _lambda_9a479628718c4b95f0999d3574893769_::operator() @ 0x180141980 (_lambda_9a479628718c4b95f0999d3574893769_--operator().c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x18004B584 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_18004B584.c)
 */

void **__fastcall std::wstring::insert(void **a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v5; // r8
  bool v8; // cf
  char *v9; // rsi
  __int64 v10; // rdi

  v5 = (__int64)a1[2];
  if ( (char *)a4 > (char *)a1[3] - v5 )
    return std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_(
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
  memmove(&v9[2 * a4], v9, 2 * v5 + 2);
  memcpy_0(v9, a3, 2 * v10);
  memcpy_0(&v9[2 * v10], &a3[2 * v10 + 2 * a4], 2 * (a4 - v10));
  return a1;
}
