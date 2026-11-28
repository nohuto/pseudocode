/*
 * XREFs of LfsDeallocateLbcb @ 0x1C01457A4
 * Callers:
 *     LfsFlushLfcb @ 0x1C000F0E0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0024ED0 (LfsFlushLfcbPriv.c)
 *     LfsWriteRestartArea @ 0x1C00B8484 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C00B90B4 (LfsWriteLfsRestart.c)
 *     LfsWrite @ 0x1C00C60D0 (LfsWrite.c)
 *     LfsCloseLogFile @ 0x1C0153864 (LfsCloseLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C01755C4 (LfsDeallocateLfcb.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C0145828 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 && a2[9] )
    LfsDeallocateRestartArea();
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 440);
    v6 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v6 + 8) != a1 + 440 )
      __fastfail(3u);
    *a2 = v6;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
