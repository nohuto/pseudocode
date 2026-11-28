/*
 * XREFs of sub_1804B8418 @ 0x1804B8418
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804B9110 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804B9160 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B8418(__int64 a1)
{
  HMENU v2; // rcx

  v2 = *(HMENU *)(a1 + 80);
  if ( v2 )
  {
    DestroyMenu(v2);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  IUnknown_Set((IUnknown **)(a1 + 8), 0LL);
  return sub_180016260((volatile signed __int32 *)a1);
}
