/*
 * XREFs of ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x18015583C
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180154930 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180155F8C (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 * Callees:
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180154B50 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanDefaultUserQueue(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rbx
  XLS_QUEUE_ENTRY *v4; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *(XLS_QUEUE_ENTRY **)(*a2 + 8 * i);
    if ( v4 )
      XLS_QUEUE_ENTRY::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a2);
}
