/*
 * XREFs of ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x180138B40
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180131894 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@GU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stod(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 result; // rax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  *v3 = 0;
  result = _o_wcstod(a1, &v6);
  if ( a1 == v6 )
  {
    std::_Xinvalid_argument("invalid stod argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    std::_Xout_of_range("stod argument out of range");
    __debugbreak();
  }
  return result;
}
