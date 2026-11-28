/*
 * XREFs of ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x18015DBAC
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180161AD4 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18015E3E0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18016406C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

Windows::Internal::String *__fastcall std::_Unique<Windows::Internal::String *>(
        Windows::Internal::String *a1,
        Windows::Internal::String *a2)
{
  Windows::Internal::String *v3; // rbx
  Windows::Internal::String *v4; // rsi
  Windows::Internal::String *v5; // rdi

  if ( a1 == a2 )
    return a2;
  v3 = (Windows::Internal::String *)((char *)a1 + 8);
  v4 = a1;
  if ( (Windows::Internal::String *)((char *)a1 + 8) == a2 )
    return a2;
  while ( 1 )
  {
    v5 = (Windows::Internal::String *)((char *)v3 + 8);
    if ( (unsigned __int8)Windows::Internal::operator==(v4, v3) )
      break;
    v4 = v3;
    v3 = (Windows::Internal::String *)((char *)v3 + 8);
    if ( v5 == a2 )
      return a2;
  }
  while ( v5 != a2 )
  {
    if ( !(unsigned __int8)Windows::Internal::operator==(v4, v5) )
    {
      v4 = (Windows::Internal::String *)((char *)v4 + 8);
      Windows::Internal::String::Release(v4);
      *(_QWORD *)v4 = *(_QWORD *)v5;
      *(_QWORD *)v5 = 0LL;
    }
    v5 = (Windows::Internal::String *)((char *)v5 + 8);
  }
  return (Windows::Internal::String *)((char *)v4 + 8);
}
