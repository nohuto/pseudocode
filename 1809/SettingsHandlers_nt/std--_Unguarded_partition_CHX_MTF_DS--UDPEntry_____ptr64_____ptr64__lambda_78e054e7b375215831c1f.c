/*
 * XREFs of std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180259920
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802590BC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 * Callees:
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802589B0 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__.c)
 *     _lambda_78e054e7b375215831c1fa30a52d9999_::operator() @ 0x18025A9A0 (_lambda_78e054e7b375215831c1fa30a52d9999_--operator().c)
 */

__int64 **__fastcall std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 *v10; // rsi
  __int64 *v11; // r14
  bool v12; // zf
  __int64 *v13; // r15
  __int64 v14; // rcx
  __int64 *v15; // rdx
  __int64 **result; // rax

  v6 = &a2[(a3 - a2) / 2];
  std::_Median_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(a2, v6, a3 - 1);
  v8 = v6 + 1;
  if ( a2 < v6 )
  {
    do
    {
      v9 = v6 - 1;
      if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *(v6 - 1), *v6) )
        break;
      if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *v6, *v9) )
        break;
      --v6;
    }
    while ( a2 < v9 );
  }
  while ( v8 < a3
       && !(unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *v8, *v6)
       && !(unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *v6, *v8) )
    ++v8;
  v10 = v8;
  v11 = v6;
  while ( 1 )
  {
    if ( v10 < a3 )
    {
      if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *v6, *v10) )
        goto LABEL_15;
      if ( !(unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *v10, *v6) )
      {
        v7 = *v8;
        *v8 = *v10;
        *v10 = v7;
LABEL_14:
        ++v8;
        goto LABEL_15;
      }
    }
    v12 = v11 == a2;
    if ( v11 > a2 )
    {
      do
      {
        v13 = v11 - 1;
        if ( !(unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *(v11 - 1), *v6) )
        {
          if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v7, *v6, *v13) )
            break;
          v7 = *--v6;
          *v6 = *v13;
          *v13 = v7;
        }
        --v11;
      }
      while ( a2 < v13 );
      v12 = v11 == a2;
    }
    if ( v12 )
      break;
    --v11;
    if ( v10 == a3 )
    {
      if ( v11 == --v6 )
      {
        v7 = *v6;
      }
      else
      {
        v7 = *v11;
        *v11 = *v6;
        *v6 = v7;
      }
      *v6 = *--v8;
      *v8 = v7;
    }
    else
    {
      v7 = *v10;
      *v10 = *v11;
      *v11 = v7;
LABEL_15:
      ++v10;
    }
  }
  if ( v10 != a3 )
  {
    if ( v8 != v10 )
    {
      v14 = *v6;
      *v6 = *v8;
      *v8 = v14;
    }
    v15 = v6++;
    v7 = *v15;
    *v15 = *v10;
    *v10 = v7;
    goto LABEL_14;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
