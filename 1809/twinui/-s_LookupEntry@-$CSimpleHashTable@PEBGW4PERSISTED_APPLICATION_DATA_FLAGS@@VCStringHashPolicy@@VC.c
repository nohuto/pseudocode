/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800612D0
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180007A50 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18001DF80 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x18001E304 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801C9800 (-GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICA.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801C9A64 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 * Callees:
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x180007CF0 (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const WCHAR **a3)
{
  const WCHAR *v3; // r11
  unsigned int v7; // r9d
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r10
  int v11; // r8d
  int v12; // edi
  unsigned int i; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax

  v3 = *a3;
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( v3[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)v3 + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = -1;
  for ( i = v7 & 0x7FFFFFFF; ; i = v14 + 1 )
  {
    v14 = i % a2;
    v15 = 3LL * (i % a2);
    v16 = *(_DWORD *)(a1 + 24LL * (i % a2));
    if ( v16 == 2 )
    {
      if ( v12 == -1 )
        v12 = v14;
      continue;
    }
    if ( !v16 )
      break;
    if ( v16 == 1 && CStringCompare::CompareKey(*(const WCHAR **)(a1 + 8 * v15 + 8), *a3) )
      return a1 + 24LL * v14;
  }
  if ( v12 != -1 )
    v14 = v12;
  return a1 + 24LL * v14;
}
