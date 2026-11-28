/*
 * XREFs of TxfOpenByNameInTxfSubdir @ 0x1C0142180
 * Callers:
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C022BDCC (TxfOpenFileCheckIdNoncached.c)
 * Callees:
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(__int64 a1, __int64 a2, __int64 a3, __int16 a4, int a5, int a6, _QWORD *a7)
{
  _WORD v8[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]

  v8[1] = 2 * a4;
  v8[0] = 2 * a4;
  v9 = a3;
  *a7 = 0LL;
  return TxfIoCreateFile(a1, v8, *(_QWORD *)(a2 + 72), (*(_DWORD *)(a1 + 396) & 0x80008) != 0 ? 2097168 : 0x200000);
}
