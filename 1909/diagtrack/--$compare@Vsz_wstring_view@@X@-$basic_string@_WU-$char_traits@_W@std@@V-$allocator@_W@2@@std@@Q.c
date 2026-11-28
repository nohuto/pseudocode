/*
 * XREFs of ??$compare@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAH_K0AEBVsz_wstring_view@@@Z @ 0x180108ED4
 * Callers:
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180113F88 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180165E4C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 * Callees:
 *     <none>
 */

char __fastcall std::wstring::compare<sz_wstring_view,void>(char *a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdx

  v4 = *((_QWORD *)a1 + 2);
  if ( v4 >= a3 )
    v4 = a3;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return std::_Traits_compare<std::char_traits<wchar_t>>(a1, v4, *(char **)a4, *(_QWORD *)(a4 + 8));
}
