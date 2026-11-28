/*
 * XREFs of ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017D334
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017D13C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017D084 (--$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x18017D778 (--$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z.c)
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017DDF4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition<Windows::Internal::String *>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r12
  bool v12; // zf
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rdx
  unsigned __int64 *result; // rax

  v5 = a2 + 8 * (((__int64)(a3 - a2) >> 3) / 2);
  std::_Median<Windows::Internal::String *>(a2, v5, a3 - 8);
  v6 = v5 + 8;
  if ( a2 < v5 )
  {
    do
    {
      v7 = v5 - 8;
      if ( (unsigned __int8)Windows::Internal::operator<(v5 - 8, v5) )
        break;
      if ( (unsigned __int8)Windows::Internal::operator<(v5, v5 - 8) )
        break;
      v5 -= 8LL;
    }
    while ( a2 < v7 );
  }
  while ( v6 < a3
       && !(unsigned __int8)Windows::Internal::operator<(v6, v5)
       && !(unsigned __int8)Windows::Internal::operator<(v5, v6) )
    v6 += 8LL;
  v8 = v6;
  v9 = v5;
  while ( 1 )
  {
    while ( v8 < a3 )
    {
      if ( !(unsigned __int8)Windows::Internal::operator<(v5, v8) )
      {
        if ( (unsigned __int8)Windows::Internal::operator<(v8, v5) )
          break;
        v10 = v6;
        v6 += 8LL;
        std::swap<Windows::Internal::String>(v10, v8);
      }
      v8 += 8LL;
    }
    v11 = v8;
    v12 = v9 == a2;
    if ( v9 > a2 )
    {
      v13 = v9 - 8;
      do
      {
        if ( !(unsigned __int8)Windows::Internal::operator<(v13, v5) )
        {
          if ( (unsigned __int8)Windows::Internal::operator<(v5, v13) )
            break;
          v5 -= 8LL;
          std::swap<Windows::Internal::String>(v5, v13);
        }
        v9 -= 8LL;
        v13 -= 8LL;
      }
      while ( a2 < v9 );
      v12 = v9 == a2;
    }
    if ( v12 )
      break;
    v9 -= 8LL;
    if ( v8 != a3 )
    {
      v14 = v9;
LABEL_33:
      v8 += 8LL;
      goto LABEL_34;
    }
    v5 -= 8LL;
    if ( v9 != v5 )
      std::swap<Windows::Internal::String>(v9, v5);
    v6 -= 8LL;
    v11 = v5;
    v14 = v6;
LABEL_34:
    std::swap<Windows::Internal::String>(v11, v14);
  }
  if ( v8 != a3 )
  {
    if ( v6 != v8 )
      std::swap<Windows::Internal::String>(v5, v6);
    v6 += 8LL;
    v11 = v5;
    v5 += 8LL;
    v14 = v8;
    goto LABEL_33;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
