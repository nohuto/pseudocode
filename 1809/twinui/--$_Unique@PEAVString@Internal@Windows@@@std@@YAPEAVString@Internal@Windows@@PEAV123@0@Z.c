/*
 * XREFs of ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x18016289C
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180165FB8 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180123BDC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180163070 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

HSTRING *__fastcall std::_Unique<Windows::Internal::String *>(HSTRING *a1, HSTRING *a2)
{
  HSTRING *v3; // rbx
  HSTRING *v4; // rsi
  HSTRING *v5; // rdi

  if ( a1 == a2 )
    return a2;
  v3 = a1 + 1;
  v4 = a1;
  if ( a1 + 1 == a2 )
    return a2;
  while ( 1 )
  {
    v5 = v3 + 1;
    if ( (unsigned __int8)Windows::Internal::operator==(v4, v3) )
      break;
    v4 = v3++;
    if ( v5 == a2 )
      return a2;
  }
  while ( v5 != a2 )
  {
    if ( !(unsigned __int8)Windows::Internal::operator==(v4, v5) )
    {
      Windows::Internal::String::Release(++v4);
      *v4 = *v5;
      *v5 = 0LL;
    }
    ++v5;
  }
  return v4 + 1;
}
