/*
 * XREFs of ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x1800BF798
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x1800A9DC0 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 *     _lambda_b35cc69304fb6d541535359b526bef6d_::operator() @ 0x1800AA3E4 (_lambda_b35cc69304fb6d541535359b526bef6d_--operator().c)
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800BD6A0 (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 *     ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800BD980 (-get_unchecked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 * Callees:
 *     <none>
 */

int __fastcall std::stoi(char *String, char *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  int result; // eax
  char *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v4 = String;
  v5 = (_DWORD *)_o__errno(String, a2, a3, a4);
  v6 = v5;
  if ( *((_QWORD *)v4 + 3) >= 0x10uLL )
    v4 = *(char **)v4;
  *v5 = 0;
  result = strtol(v4, &EndPtr, 10);
  if ( v4 == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoi argument");
    __debugbreak();
  }
  if ( *v6 == 34 )
  {
    std::_Xout_of_range("stoi argument out of range");
    __debugbreak();
  }
  return result;
}
