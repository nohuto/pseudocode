/*
 * XREFs of ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180046134
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator() @ 0x1800221D8 (_lambda_c47e1dde96ba6e24887d11c8218d0397_--operator().c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002509C (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002529C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     _lambda_596d579fe15fb62c8b023bfd9480c85a_::operator() @ 0x180028318 (_lambda_596d579fe15fb62c8b023bfd9480c85a_--operator().c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall std::wstring::resize(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 *result; // rax

  result = a1 + 2;
  if ( a2 > a1[2] )
    return std::wstring::append(a1, a2 - *result, 0);
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  *result = a2;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
