/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801C9294
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801C90C0 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  _DWORD *v2; // rcx
  __int64 i; // rdx
  HLOCAL result; // rax

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      if ( v2[6 * i] == 1 )
      {
        v2[6 * i] = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
        v2 = *(_DWORD **)(a1 + 16);
      }
    }
    result = LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
