/*
 * XREFs of ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x18017E56C
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x18017E0E8 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::_Sort_heap<Windows::Internal::String *>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Last)
{
  __int64 v3; // rbx
  Windows::Internal::String *v4; // rdi
  HSTRING__ *hstring; // rax
  Windows::Internal::String _Val; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)_Last - (char *)_First;
  if ( (__int64)(((char *)_Last - (char *)_First) & 0xFFFFFFFFFFFFFFF8uLL) > 8 )
  {
    v4 = _Last - 1;
    do
    {
      hstring = v4->_hstring;
      v4->_hstring = 0LL;
      _Val._hstring = hstring;
      Windows::Internal::String::Release(v4);
      v4->_hstring = _First->_hstring;
      _First->_hstring = 0LL;
      std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
        _First,
        0LL,
        (v3 - 8) >> 3,
        &_Val);
      if ( _Val._hstring )
        WindowsDeleteString(_Val._hstring);
      v3 = (char *)--v4 - (char *)_First + 8;
    }
    while ( (__int64)(v3 & 0xFFFFFFFFFFFFFFF8uLL) > 8 );
  }
}
