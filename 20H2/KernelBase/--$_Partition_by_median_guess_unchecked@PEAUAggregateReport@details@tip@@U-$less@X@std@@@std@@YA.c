/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@details@tip@@PEAU123@@0@PEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A89B4
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A9174 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@00U?$less@X@0@@Z @ 0x1800A6D14 (--$_Guess_median_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregat.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800AAF18 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked<tip::details::AggregateReport *,std::less<void>>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  __int128 v13; // xmm3
  __int64 v14; // xmm2_8
  bool v15; // zf
  unsigned __int64 v16; // r11
  __int64 v17; // r11
  __int128 v18; // xmm3
  __int64 v19; // xmm2_8
  __int128 v20; // xmm3
  __int64 v21; // xmm2_8
  __int128 v22; // xmm3
  __int64 v23; // xmm2_8
  __int128 v24; // xmm3
  __int64 v25; // xmm2_8
  __int128 v26; // xmm3
  __int64 v27; // xmm2_8
  __int128 v28; // xmm3
  __int64 v29; // xmm2_8
  unsigned __int64 *result; // rax

  v6 = (unsigned __int128)((__int64)(a3 - a2) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v7 = a2 + 24 * ((__int64)(((unsigned __int64)v6 >> 63) + (v6 >> 2)) >> 1);
  std::_Guess_median_unchecked<tip::details::AggregateReport *,std::less<void>>(a2, v7, a3 - 24);
  v8 = v7 + 24;
  if ( a2 < v7 )
  {
    do
    {
      if ( (unsigned __int8)tip::details::operator<(v7 - 24, v7) )
        break;
      if ( (unsigned __int8)tip::details::operator<(v7, v9) )
        break;
      v7 = v10;
    }
    while ( a2 < v10 );
  }
  while ( v8 < a3
       && !(unsigned __int8)tip::details::operator<(v8, v7)
       && !(unsigned __int8)tip::details::operator<(v7, v8) )
    v8 += 24LL;
  v11 = v8;
  v12 = v7;
  while ( 1 )
  {
    while ( v11 < a3 )
    {
      if ( (unsigned __int8)tip::details::operator<(v7, v11) )
        goto LABEL_16;
      if ( (unsigned __int8)tip::details::operator<(v11, v7) )
        break;
      if ( v8 != v11 )
      {
        v13 = *(_OWORD *)v8;
        v14 = *(_QWORD *)(v8 + 16);
        *(_OWORD *)v8 = *(_OWORD *)v11;
        *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 16);
        *(_OWORD *)v11 = v13;
        *(_QWORD *)(v11 + 16) = v14;
      }
      v8 += 24LL;
LABEL_16:
      v11 += 24LL;
    }
    v15 = v12 == a2;
    if ( v12 > a2 )
    {
      v16 = v12 - 24;
      do
      {
        if ( !(unsigned __int8)tip::details::operator<(v16, v7) )
        {
          if ( (unsigned __int8)tip::details::operator<(v7, v17) )
            break;
          v7 -= 24LL;
          if ( v7 != v17 )
          {
            v18 = *(_OWORD *)v7;
            v19 = *(_QWORD *)(v7 + 16);
            *(_OWORD *)v7 = *(_OWORD *)v17;
            *(_QWORD *)(v7 + 16) = *(_QWORD *)(v17 + 16);
            *(_OWORD *)v17 = v18;
            *(_QWORD *)(v17 + 16) = v19;
          }
        }
        v12 -= 24LL;
        v16 = v17 - 24;
      }
      while ( a2 < v12 );
      v15 = v12 == a2;
    }
    if ( v15 )
      break;
    v12 -= 24LL;
    if ( v11 != a3 )
    {
      v28 = *(_OWORD *)v11;
      v29 = *(_QWORD *)(v11 + 16);
      *(_OWORD *)v11 = *(_OWORD *)v12;
      *(_QWORD *)(v11 + 16) = *(_QWORD *)(v12 + 16);
      *(_OWORD *)v12 = v28;
      *(_QWORD *)(v12 + 16) = v29;
      goto LABEL_16;
    }
    v7 -= 24LL;
    if ( v12 != v7 )
    {
      v24 = *(_OWORD *)v12;
      v25 = *(_QWORD *)(v12 + 16);
      *(_OWORD *)v12 = *(_OWORD *)v7;
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(v7 + 16);
      *(_OWORD *)v7 = v24;
      *(_QWORD *)(v7 + 16) = v25;
    }
    v26 = *(_OWORD *)v7;
    v8 -= 24LL;
    v27 = *(_QWORD *)(v7 + 16);
    *(_OWORD *)v7 = *(_OWORD *)v8;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 16);
    *(_OWORD *)v8 = v26;
    *(_QWORD *)(v8 + 16) = v27;
  }
  if ( v11 != a3 )
  {
    if ( v8 != v11 )
    {
      v20 = *(_OWORD *)v7;
      v21 = *(_QWORD *)(v7 + 16);
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 16);
      *(_OWORD *)v8 = v20;
      *(_QWORD *)(v8 + 16) = v21;
    }
    v22 = *(_OWORD *)v7;
    v8 += 24LL;
    v23 = *(_QWORD *)(v7 + 16);
    *(_OWORD *)v7 = *(_OWORD *)v11;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v11 + 16);
    v7 += 24LL;
    *(_OWORD *)v11 = v22;
    *(_QWORD *)(v11 + 16) = v23;
    goto LABEL_16;
  }
  *a1 = v7;
  result = a1;
  a1[1] = v8;
  return result;
}
