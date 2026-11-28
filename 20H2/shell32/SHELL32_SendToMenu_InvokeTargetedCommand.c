/*
 * XREFs of SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804B9110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B7FC4 @ 0x1804B7FC4 (sub_1804B7FC4.c)
 *     sub_1804B8364 @ 0x1804B8364 (sub_1804B8364.c)
 *     sub_1804B8418 @ 0x1804B8418 (sub_1804B8418.c)
 */

__int64 __fastcall SHELL32_SendToMenu_InvokeTargetedCommand(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v5; // ebx
  IUnknown *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = sub_1804B7FC4(a1, a2, a3, (volatile signed __int32 **)&v7);
  if ( v5 >= 0 )
  {
    v5 = sub_1804B8364(v7, a4);
    sub_1804B8418((__int64)v7);
  }
  return (unsigned int)v5;
}
