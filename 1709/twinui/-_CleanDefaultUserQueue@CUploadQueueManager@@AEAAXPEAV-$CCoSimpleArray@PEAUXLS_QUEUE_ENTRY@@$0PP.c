/*
 * XREFs of ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x18020BD48
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x18020AE3C (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18020C49C (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 * Callees:
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18020B050 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanDefaultUserQueue(
        CUploadQueueManager *this,
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *prgQueue)
{
  unsigned __int64 i; // rbx
  XLS_QUEUE_ENTRY *v4; // rcx

  for ( i = 0LL; i < prgQueue->_celem; ++i )
  {
    v4 = *(XLS_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
    if ( v4 )
      XLS_QUEUE_ENTRY::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(prgQueue);
}
