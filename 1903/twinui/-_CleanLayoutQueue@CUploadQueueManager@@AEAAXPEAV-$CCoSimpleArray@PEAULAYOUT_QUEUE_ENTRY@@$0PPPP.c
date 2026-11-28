/*
 * XREFs of ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1801C8F18
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801C7F4C (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C97E4 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C8130 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanLayoutQueue(
        CUploadQueueManager *this,
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *prgQueue)
{
  unsigned __int64 i; // rbx
  LAYOUT_QUEUE_ENTRY **parray; // rax
  unsigned __int64 v5; // rsi
  LAYOUT_QUEUE_ENTRY *v6; // rcx
  LAYOUT_QUEUE_ENTRY *v7; // rcx

  for ( i = 0LL; i < prgQueue->_celem; ++i )
  {
    parray = (LAYOUT_QUEUE_ENTRY **)prgQueue->_parray;
    v5 = 0LL;
    v6 = *(LAYOUT_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
    if ( v6->rgAppIds._celem )
    {
      do
      {
        CoTaskMemFree(v6->rgAppIds._parray[v5]);
        parray = (LAYOUT_QUEUE_ENTRY **)prgQueue->_parray;
        ++v5;
        v6 = *(LAYOUT_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
      }
      while ( v5 < v6->rgAppIds._celem );
    }
    v7 = parray[i];
    if ( v7 )
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v7);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(prgQueue);
}
