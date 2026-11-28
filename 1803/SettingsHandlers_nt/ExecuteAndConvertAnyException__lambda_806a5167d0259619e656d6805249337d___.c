/*
 * XREFs of ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___ @ 0x180230EC0
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180234820 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180232560 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 */

__int64 __fastcall ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d_(__int64 a1)
{
  __int64 result; // rax
  const ATL::CAtlException *v2; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v4; // [rsp+50h] [rbp+8h]

  try
  {
    result = COperator::_GetHardwareIDs(
               *(_QWORD *)a1,
               **(unsigned int **)(a1 + 8),
               **(_QWORD **)(a1 + 16),
               **(_QWORD **)(a1 + 24),
               **(_QWORD **)(a1 + 32),
               **(_QWORD **)(a1 + 40),
               -2LL);
  }
  catch ( const ATL::CAtlException *v2 )
  {
    v4 = *(_DWORD *)v2;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xAu,
        &WPP_c1de067cc4b835624b349e35beceb1da_Traceguids,
        *(_DWORD *)v2);
    }
    return v4;
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_c1de067cc4b835624b349e35beceb1da_Traceguids);
    }
    return (unsigned int)-2147418113;
  }
  return result;
}
