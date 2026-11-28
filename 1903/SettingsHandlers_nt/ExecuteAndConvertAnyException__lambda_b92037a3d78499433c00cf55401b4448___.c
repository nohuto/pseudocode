/*
 * XREFs of ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448___ @ 0x180092B38
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180205AF0 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180203740 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 */

__int64 __fastcall ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448_(__int64 *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  const ATL::CAtlException *v5; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+8h]

  v1 = (_QWORD *)a1[2];
  v2 = *(unsigned int *)a1[1];
  v3 = *a1;
  try
  {
    result = COperator::_GetHardwareIDs(v3, v2, *v1);
  }
  catch ( const ATL::CAtlException *v5 )
  {
    v7 = *(_DWORD *)v5;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        10LL,
        &WPP_c1de067cc4b835624b349e35beceb1da_Traceguids,
        *(unsigned int *)v5);
    }
    return v7;
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 11LL, &WPP_c1de067cc4b835624b349e35beceb1da_Traceguids);
    }
    return (unsigned int)-2147418113;
  }
  return result;
}
