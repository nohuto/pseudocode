/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180082310
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180011120 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006AAB0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x18006B1D8 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801CC5B0 (-GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICA.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801CCAC8 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 * Callees:
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x180011384 (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const WCHAR **a3)
{
  const WCHAR *v3; // r11
  __int64 v4; // r9
  unsigned int v8; // r10d
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  int v11; // edx
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // ebx
  int v15; // eax

  v3 = *a3;
  v4 = -1LL;
  v8 = 314159269;
  do
    ++v4;
  while ( v3[v4] );
  v9 = 0LL;
  v10 = 2 * v4;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)v3 + v9++);
      v8 ^= (v8 >> 2) + 2080 * v8 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = (v8 & 0x7FFFFFFF) % a2;
  v13 = -1;
  while ( 1 )
  {
    v14 = v12;
    v15 = *(_DWORD *)(a1 + 24LL * v12);
    if ( v15 != 2 )
      break;
    if ( v13 == -1 )
    {
      v13 = v12;
      goto LABEL_13;
    }
LABEL_14:
    if ( v15 == 1 && CStringCompare::CompareKey(*(const WCHAR **)(a1 + 24LL * v12 + 8), *a3) )
      return a1 + 24LL * v14;
LABEL_13:
    v12 = (v14 + 1) % a2;
  }
  if ( v15 )
    goto LABEL_14;
  if ( v13 != -1 )
    v14 = v13;
  return a1 + 24LL * v14;
}
