/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180009FD0
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000B580 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1804C3760 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x18000D4BC (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void **__fastcall CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        void **lpMem,
        unsigned int a2)
{
  void *v3; // rcx
  unsigned __int64 v4; // rdi

  v3 = *lpMem;
  if ( v3 )
  {
    v4 = 0LL;
    if ( lpMem[1] )
    {
      do
        Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(
          (Windows::Shell::SyncStatus::CIdListPtr *)((char *)*lpMem + 8 * v4++),
          a2);
      while ( v4 < (unsigned __int64)lpMem[1] );
      v3 = *lpMem;
    }
    CoTaskMemFree(v3);
    *lpMem = 0LL;
  }
  lpMem[1] = 0LL;
  lpMem[3] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
