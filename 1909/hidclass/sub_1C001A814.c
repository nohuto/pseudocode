/*
 * XREFs of sub_1C001A814 @ 0x1C001A814
 * Callers:
 *     sub_1C001C9F0 @ 0x1C001C9F0 (sub_1C001C9F0.c)
 * Callees:
 *     sub_1C0005A10 @ 0x1C0005A10 (sub_1C0005A10.c)
 */

void __fastcall sub_1C001A814(_QWORD *a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1[1] + 297LL) == 1 )
  {
    v1 = 0;
    sub_1C0005A10(a1, &v1);
  }
}
