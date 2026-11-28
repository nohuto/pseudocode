/*
 * XREFs of sub_1804B7FC4 @ 0x1804B7FC4
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804B9110 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804B9160 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     sub_180016260 @ 0x180016260 (sub_180016260.c)
 *     sub_18001648C @ 0x18001648C (sub_18001648C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804B8ED8 @ 0x1804B8ED8 (sub_1804B8ED8.c)
 */

__int64 __fastcall sub_1804B7FC4(__int64 a1, __int64 a2, unsigned int a3, volatile signed __int32 **a4)
{
  int v8; // edi
  LPVOID v9; // rax
  volatile signed __int32 *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(0x1E8uLL);
  if ( v9 )
    v10 = (volatile signed __int32 *)sub_18001648C((__int64)v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = sub_1804B8ED8(v10, a1, a2, a3);
    if ( v8 < 0 )
      sub_180016260(v10);
    else
      *a4 = v10;
  }
  return (unsigned int)v8;
}
