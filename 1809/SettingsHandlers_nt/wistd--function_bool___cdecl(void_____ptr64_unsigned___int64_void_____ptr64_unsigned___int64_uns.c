/*
 * XREFs of wistd::function_bool___cdecl(void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int)_::function_bool___cdecl(void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int)___lambda_2f784ef15c303f2c8d3bec493a729414___ @ 0x18002B0F0
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800BC444 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function_bool___cdecl_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int__::function_bool___cdecl_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int____lambda_2f784ef15c303f2c8d3bec493a729414___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)a1 = off_18026E2E8;
  result = a1;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 104) = a1;
  return result;
}
