/*
 * XREFs of ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x18017E0E8
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x18017E56C (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0D4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
        Windows::Internal::String *_First,
        __int64 _Hole,
        __int64 _Bottom,
        Windows::Internal::String *_Val)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  Windows::Internal::String *v10; // rbx
  Windows::Internal::String *v11; // rbx
  __int64 v12; // rdi
  const Windows::Internal::String *v13; // r15
  Windows::Internal::String *v14; // rbx
  Windows::Internal::String *v15; // rbx

  v4 = 2 * _Hole + 2;
  for ( i = _Hole; v4 < _Bottom; v4 = 2 * v4 + 2 )
  {
    if ( Windows::Internal::operator<(&_First[v4], &_First[v4 - 1]) )
      --v4;
    v10 = &_First[i];
    Windows::Internal::String::Release(v10);
    v10->_hstring = (HSTRING__ *)_First[v4];
    i = v4;
    _First[v4]._hstring = 0LL;
  }
  if ( v4 == _Bottom )
  {
    v11 = &_First[i];
    Windows::Internal::String::Release(v11);
    v11->_hstring = (HSTRING__ *)_First[_Bottom - 1];
    i = _Bottom - 1;
    _First[_Bottom - 1]._hstring = 0LL;
  }
  if ( _Hole < i )
  {
    do
    {
      v12 = (i - 1) / 2;
      v13 = &_First[v12];
      if ( !Windows::Internal::operator<(v13, _Val) )
        break;
      v14 = &_First[i];
      Windows::Internal::String::Release(v14);
      v14->_hstring = v13->_hstring;
      i = v12;
      v13->_hstring = 0LL;
    }
    while ( _Hole < v12 );
  }
  v15 = &_First[i];
  Windows::Internal::String::Release(v15);
  v15->_hstring = _Val->_hstring;
  _Val->_hstring = 0LL;
}
