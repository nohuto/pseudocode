/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@PEAU123@QEAU123@U?$less@X@0@@Z @ 0x1800A84E4
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A9174 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800AAF18 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
 */

__int128 *__fastcall std::_Insertion_sort_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int128 *a2)
{
  void *v4; // r14
  __int128 *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // xmm1_8
  const void *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // xmm1_8
  __int64 i; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // xmm1_8
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]

  if ( (__int128 *)a1 != a2 )
  {
    v4 = (void *)(a1 + 24);
    v5 = (__int128 *)(a1 + 24);
    if ( (__int128 *)(a1 + 24) != a2 )
    {
      v6 = a1;
      do
      {
        v7 = *((_QWORD *)v5 + 2);
        v16 = *v5;
        v17 = v7;
        if ( (unsigned __int8)tip::details::operator<(&v16, a1) )
        {
          memmove_0(v4, v8, v9 - a1);
          v10 = v17;
          *(_OWORD *)a1 = v16;
          *(_QWORD *)(a1 + 16) = v10;
        }
        else
        {
          for ( i = v6; (unsigned __int8)tip::details::operator<(&v16, i); i = v13 - 24 )
          {
            *(_OWORD *)v12 = *(_OWORD *)v13;
            *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 16);
          }
          v14 = v17;
          *(_OWORD *)v12 = v16;
          *(_QWORD *)(v12 + 16) = v14;
        }
        v5 = (__int128 *)((char *)v5 + 24);
        v6 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  return a2;
}
