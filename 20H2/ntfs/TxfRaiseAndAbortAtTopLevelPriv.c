/*
 * XREFs of TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00563F4
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C005AE1C (TxfLogPriorToWrite.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsCheckExistingFile @ 0x1C013DA50 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C013F0E0 (TxfCheckForLockConflict.c)
 *     TxfCheckPathComponent @ 0x1C016DACC (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025CBC0 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     WPP_SF_sssdq_guid_q_guid_D @ 0x1C0057A14 (WPP_SF_sssdq_guid_q_guid_D.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C026E060 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall __noreturn TxfRaiseAndAbortAtTopLevelPriv(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  int v11; // edi
  int v12; // ebx
  int v13; // esi
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = a2;
  v11 = a2;
  v12 = a1;
  v13 = a6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_sssdq_guid_q_guid_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      *(_QWORD *)(a2 + 208) + 672,
      (unsigned int)"TxfRaiseAndAbortAtTopLevelPriv",
      a7,
      a8,
      a9,
      *(_QWORD *)(a2 + 208),
      *(_QWORD *)(a2 + 208) + 672LL,
      a2,
      a2 + 256,
      a6);
  }
  v14 = TxfPostTransactionRelatedWorkItem(v12, 1024, v11, a3, a4);
  v15 = a5 == 0;
  *(_DWORD *)(v14 + 40) = v13;
  if ( v15 )
    TxfDereferenceTransaction(&v16, 0LL);
  ExRaiseStatus(-1073741608);
}
