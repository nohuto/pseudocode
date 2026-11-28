/*
 * XREFs of ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180045B24
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_::operator() @ 0x1800154F0 (_lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_--operator().c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800166A4 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800168A4 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     _lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_::operator() @ 0x180020DE4 (_lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::resize(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 > a1[2] )
    return std::wstring::append(a1, a2 - a1[2], 0LL);
  a1[2] = a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  result = 0LL;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
