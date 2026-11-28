/*
 * XREFs of ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x180138C1C
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180131894 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@GU-$ch.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::stoull(wchar_t *String, wchar_t *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  unsigned __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    String = *(wchar_t **)String;
  *v3 = 0;
  result = wcstoull(String, &EndPtr, 10);
  if ( String == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoull argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    std::_Xout_of_range("stoull argument out of range");
    __debugbreak();
  }
  return result;
}
