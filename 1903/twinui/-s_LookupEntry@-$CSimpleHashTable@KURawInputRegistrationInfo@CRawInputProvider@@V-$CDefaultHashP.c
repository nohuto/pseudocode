/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180007BE0
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180005EA0 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x18000615C (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18000646C (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18002B658 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *__fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets,
        unsigned int cBuckets,
        const unsigned int *key)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = CalculateZobelHash(key, 4uLL) % cBuckets;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 32LL * v5);
    if ( *v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v5;
      goto LABEL_12;
    }
LABEL_7:
    if ( *v8 == 1 && v8[1] == *key )
      return (CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)(v6 + 32LL * v5);
LABEL_12:
    v5 = (v5 + 1) % cBuckets;
  }
  if ( *v8 )
    goto LABEL_7;
  if ( v7 != -1 )
    v5 = v7;
  return (CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)(v6 + 32LL * v5);
}
