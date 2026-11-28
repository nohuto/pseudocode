/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180083204
 * Callers:
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180081C14 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::wstring::append(void **a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8

  v5 = a2[2];
  if ( v5 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v6 = v5 - a3;
  if ( v6 >= a4 )
    v6 = a4;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  return std::wstring::append(a1, (char *)a2 + 2 * a3, v6);
}
