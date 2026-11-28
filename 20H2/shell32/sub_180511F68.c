/*
 * XREFs of sub_180511F68 @ 0x180511F68
 * Callers:
 *     sub_180432EAC @ 0x180432EAC (sub_180432EAC.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180511F68(__int64 a1, __int64 a2, __int64 a3)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 836) = 0;
  *(_QWORD *)a1 = &off_1805ABAF8;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  memset((void *)(a1 + 36), 0, 0x320uLL);
  return a1;
}
