/*
 * XREFs of TxfOpenByNameInTxfSubdir @ 0x1C0116ABC
 * Callers:
 *     TxfDeleteLinks @ 0x1C01170F4 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     TxfCleanTxfDir @ 0x1C018A514 (TxfCleanTxfDir.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0236E2C (TxfOpenFileCheckIdNoncached.c)
 * Callees:
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(__int64 a1, __int64 a2, __int64 a3, __int16 a4, int a5, int a6, _QWORD *a7)
{
  int v7; // eax
  __int16 v9; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+42h] [rbp-16h]
  __int16 v11; // [rsp+46h] [rbp-12h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  v11 = 0;
  v10 = (unsigned __int16)(2 * a4);
  v9 = 2 * a4;
  *a7 = 0LL;
  v7 = *(_DWORD *)(a1 + 428) & 0x80008;
  v12 = a3;
  return TxfIoCreateFile(a1, &v9, *(_QWORD *)(a2 + 72), v7 != 0 ? 2097168 : 0x200000);
}
