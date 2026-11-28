/*
 * XREFs of ?stoll@std@@YA_JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x1801899AC
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x18017F974 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stoll(wchar_t *String, wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v4 = String;
  v5 = (_DWORD *)_o__errno(String, a2, a3, a4);
  v6 = v5;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(wchar_t **)v4;
  *v5 = 0;
  result = wcstoll(v4, &EndPtr, 10);
  if ( v4 == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoll argument");
    __debugbreak();
  }
  if ( *v6 == 34 )
  {
    std::_Xout_of_range("stoll argument out of range");
    __debugbreak();
  }
  return result;
}
