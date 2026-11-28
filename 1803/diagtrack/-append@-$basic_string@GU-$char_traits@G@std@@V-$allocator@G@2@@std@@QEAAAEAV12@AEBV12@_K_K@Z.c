/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18006C69C
 * Callers:
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006B46C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     <none>
 */

const void **__fastcall std::wstring::append(const void **a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax

  v4 = a2[2];
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v5 = v4 - a3;
  if ( v5 < a4 )
    a4 = v5;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  return std::wstring::append(a1, (char *)a2 + 2 * a3, a4);
}
