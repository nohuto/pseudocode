/*
 * XREFs of ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x1800152D4
 * Callers:
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180029134 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K@Z @ 0x1805402CC (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 * Callees:
 *     <none>
 */

void **__fastcall Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *this = 0LL;
  CoTaskMemFree(v2);
  return this;
}
