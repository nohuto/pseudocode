/*
 * XREFs of ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804F7B88
 * Callers:
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1804DA890 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall CTypeAheadLocalSettings::Destroy(LPVOID *a1)
{
  __int64 v2; // rdi
  unsigned int i; // esi

  CoTaskMemFree(*a1);
  v2 = 0LL;
  for ( i = 0; i < *((_DWORD *)a1 + 2); ++i )
    CoTaskMemFree(*((LPVOID *)a1[2] + i));
  CoTaskMemFree(a1[2]);
  if ( *((_DWORD *)a1 + 6) )
  {
    do
    {
      SafeRelease<IItemCollection>((__int64 *)a1[4] + v2);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)a1 + 6) );
  }
  CoTaskMemFree(a1[4]);
  memset_0(a1, 0, 0x28uLL);
}
