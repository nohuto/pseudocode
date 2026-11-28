/*
 * XREFs of ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180063EF4
 * Callers:
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x1800274D4 (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180147D84 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x18018CCB4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18018CCB4.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18005D4AC (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18005D4AC.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, unsigned __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  unsigned __int64 v6; // r8
  _QWORD *v7; // r14
  bool v8; // cf
  _BYTE *v9; // r12
  __int64 v10; // rdi

  v6 = a1[2];
  v7 = a1;
  if ( v6 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  if ( a4 > a1[3] - v6 )
  {
    LOBYTE(v6) = 0;
    return std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_(
             a1,
             a4,
             v6,
             a2,
             (__int64)a3,
             a4);
  }
  else
  {
    v8 = a1[3] < 8uLL;
    a1[2] = v6 + a4;
    if ( !v8 )
      a1 = (_QWORD *)*a1;
    v9 = (char *)a1 + 2 * a2;
    if ( &a3[2 * a4] <= v9 || a3 > (_BYTE *)a1 + 2 * v6 )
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
    memmove_0(&v9[2 * a4], v9, 2 * (v6 - a2) + 2);
    memcpy_0(v9, a3, 2 * v10);
    memcpy_0(&v9[2 * v10], &a3[2 * v10 + 2 * a4], 2 * (a4 - v10));
    return v7;
  }
}
