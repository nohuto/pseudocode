/*
 * XREFs of CFrameTaskManager_CreateInstance @ 0x1800D083C
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D0770 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800D09A0 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x1800D09C8 (--0CFrameTaskManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFrameTaskManager_CreateInstance(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  CFrameTaskManager *v4; // rax
  CFrameTaskManager *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CFrameTaskManager *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = CFrameTaskManager::CFrameTaskManager(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_18059E6E0, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, a2);
    CFrameTaskManager::Release(v5);
  }
  return v3;
}
