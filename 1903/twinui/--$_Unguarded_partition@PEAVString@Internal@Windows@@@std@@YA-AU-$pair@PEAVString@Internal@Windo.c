/*
 * XREFs of ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017E614
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E364 (--$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x18017EA58 (--$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z.c)
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0D4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

std::pair<Windows::Internal::String *,Windows::Internal::String *> *__fastcall std::_Unguarded_partition<Windows::Internal::String *>(
        std::pair<Windows::Internal::String *,Windows::Internal::String *> *result,
        Windows::Internal::String *_First,
        Windows::Internal::String *_Last)
{
  Windows::Internal::String *v5; // rbx
  Windows::Internal::String *v6; // rdi
  unsigned __int64 v7; // rsi
  Windows::Internal::String *v8; // rsi
  Windows::Internal::String *v9; // rbp
  Windows::Internal::String *v10; // rcx
  Windows::Internal::String *v11; // r12
  bool v12; // zf
  Windows::Internal::String *v13; // r14
  Windows::Internal::String *v14; // rdx
  std::pair<Windows::Internal::String *,Windows::Internal::String *> *v15; // rax

  v5 = &_First[(_Last - _First) / 2];
  std::_Median<Windows::Internal::String *>(_First, v5, _Last - 1);
  v6 = v5 + 1;
  if ( _First < v5 )
  {
    do
    {
      v7 = (unsigned __int64)&v5[-1];
      if ( Windows::Internal::operator<(v5 - 1, v5) )
        break;
      if ( Windows::Internal::operator<(v5, v5 - 1) )
        break;
      --v5;
    }
    while ( (unsigned __int64)_First < v7 );
  }
  while ( v6 < _Last && !Windows::Internal::operator<(v6, v5) && !Windows::Internal::operator<(v5, v6) )
    ++v6;
  v8 = v6;
  v9 = v5;
  while ( 1 )
  {
    while ( v8 < _Last )
    {
      if ( !Windows::Internal::operator<(v5, v8) )
      {
        if ( Windows::Internal::operator<(v8, v5) )
          break;
        v10 = v6++;
        std::swap<Windows::Internal::String>(v10, v8);
      }
      ++v8;
    }
    v11 = v8;
    v12 = v9 == _First;
    if ( v9 > _First )
    {
      v13 = v9 - 1;
      do
      {
        if ( !Windows::Internal::operator<(v13, v5) )
        {
          if ( Windows::Internal::operator<(v5, v13) )
            break;
          std::swap<Windows::Internal::String>(--v5, v13);
        }
        --v9;
        --v13;
      }
      while ( _First < v9 );
      v12 = v9 == _First;
    }
    if ( v12 )
      break;
    --v9;
    if ( v8 != _Last )
    {
      v14 = v9;
LABEL_33:
      ++v8;
      goto LABEL_34;
    }
    if ( v9 != --v5 )
      std::swap<Windows::Internal::String>(v9, v5);
    --v6;
    v11 = v5;
    v14 = v6;
LABEL_34:
    std::swap<Windows::Internal::String>(v11, v14);
  }
  if ( v8 != _Last )
  {
    if ( v6 != v8 )
      std::swap<Windows::Internal::String>(v5, v6);
    ++v6;
    v11 = v5++;
    v14 = v8;
    goto LABEL_33;
  }
  v15 = result;
  result->first = v5;
  result->second = v6;
  return v15;
}
