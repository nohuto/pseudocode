/*
 * XREFs of sub_1800C6B54 @ 0x1800C6B54
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x18002CBE4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_1800C6B54(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = &off_1805A0E38;
  *(_QWORD *)(a1 + 8) = &off_1805A0CF0;
  *(_QWORD *)(a1 + 16) = &off_1805A0CB8;
  return a1;
}
