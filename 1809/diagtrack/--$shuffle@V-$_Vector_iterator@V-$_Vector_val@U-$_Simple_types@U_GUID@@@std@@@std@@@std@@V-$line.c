/*
 * XREFs of ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x180127D3C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??R?$_Rng_from_urng@_JV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@std@@@std@@QEAA_J_J@Z @ 0x180128280 (--R-$_Rng_from_urng@_JV-$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@std@@@std@@QEAA_J_J@.c)
 */

unsigned __int64 __fastcall std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
        __int128 *a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // rbp
  __int128 *i; // rsi
  __int128 v9; // xmm1
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v10 = a3;
  v4 = 64LL;
  result = -1LL;
  v11 = 64LL;
  v12 = -1LL;
  v7 = 1LL;
  while ( result > 0x7FFFFFFD )
  {
    --v4;
    result >>= 1;
  }
  v12 = result;
  v11 = v4;
  if ( a1 != a2 )
  {
    for ( i = a1 + 1; i != a2; ++i )
    {
      result = std::_Rng_from_urng<__int64,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>::operator()(
                 &v10,
                 v7 + 1);
      if ( result != v7 )
      {
        v9 = *i;
        result *= 2LL;
        *i = *(__int128 *)((char *)a1 + 8 * result);
        *(__int128 *)((char *)a1 + 8 * result) = v9;
      }
      ++v7;
    }
  }
  return result;
}
