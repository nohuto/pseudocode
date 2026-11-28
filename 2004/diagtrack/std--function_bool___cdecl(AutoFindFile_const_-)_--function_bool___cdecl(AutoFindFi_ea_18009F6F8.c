/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_ba2dbb1818c6bf21600b83eecffcb256__void_ @ 0x18009F6F8
 * Callers:
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18009F7A8 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_ba2dbb1818c6bf21600b83eecffcb256__void_(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802D2AB8;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_OWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
