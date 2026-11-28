/*
 * XREFs of sub_180123BC8 @ 0x180123BC8
 * Callers:
 *     sub_1801222FC @ 0x1801222FC (sub_1801222FC.c)
 *     sub_180122544 @ 0x180122544 (sub_180122544.c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@XZ @ 0x180121D2C (--0bad_function_call@std@@QEAA@XZ.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

__int64 __fastcall sub_180123BC8(__int64 a1)
{
  __int128 pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  if ( !*(_BYTE *)(a1 + 24) )
  {
    pExceptionObject = 0LL;
    v3 = 0LL;
    std::bad_function_call::bad_function_call((std::bad_function_call *)&pExceptionObject);
    throw (std::bad_optional_access *)&pExceptionObject;
  }
  return a1;
}
