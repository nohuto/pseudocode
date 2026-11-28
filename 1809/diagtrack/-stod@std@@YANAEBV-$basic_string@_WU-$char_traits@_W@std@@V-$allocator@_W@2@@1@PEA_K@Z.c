/*
 * XREFs of ?stod@std@@YANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_K@Z @ 0x180183644
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1801796F4 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stod(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  __int64 result; // rax
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v4 = a1;
  v5 = (_DWORD *)_o__errno(a1, a2, a3, a4);
  v6 = v5;
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  *v5 = 0;
  result = _o_wcstod(v4, &v8);
  if ( v4 == v8 )
  {
    std::_Xinvalid_argument("invalid stod argument");
    __debugbreak();
  }
  if ( *v6 == 34 )
  {
    std::_Xout_of_range("stod argument out of range");
    __debugbreak();
  }
  return result;
}
