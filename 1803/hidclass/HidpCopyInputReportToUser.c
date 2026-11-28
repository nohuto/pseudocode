/*
 * XREFs of HidpCopyInputReportToUser @ 0x1C000BD58
 * Callers:
 *     HidpProcessInterruptReport @ 0x1C0009C78 (HidpProcessInterruptReport.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C000BBEC (GetReportIdentifier.c)
 */

__int64 __fastcall HidpCopyInputReportToUser(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned int *a4, void *a5)
{
  __int64 v5; // rbp
  unsigned int v7; // edx
  unsigned int v9; // edi
  __int64 ReportIdentifier; // rax
  __int64 v11; // r14
  __int64 CollectionDesc; // rbx
  char *HidclassCollection; // rax
  unsigned int v14; // ebx

  v5 = *(_QWORD *)(a1 + 8);
  v7 = *a2;
  v9 = -1073741668;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  ReportIdentifier = GetReportIdentifier(v5, v7);
  v11 = ReportIdentifier;
  if ( ReportIdentifier )
  {
    CollectionDesc = GetCollectionDesc(v5, *(unsigned __int8 *)(ReportIdentifier + 1));
    HidclassCollection = GetHidclassCollection(v5, *(unsigned __int8 *)(v11 + 1));
    if ( CollectionDesc )
    {
      if ( HidclassCollection )
      {
        v14 = *(unsigned __int16 *)(CollectionDesc + 20);
        if ( *a4 < v14 )
        {
          v9 = -1073741306;
        }
        else
        {
          memmove(a5, a2, v14);
          v9 = 0;
        }
        *a4 = v14;
      }
    }
  }
  return v9;
}
