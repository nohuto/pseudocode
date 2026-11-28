/*
 * XREFs of sub_1800E42AC @ 0x1800E42AC
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1800E40C4 @ 0x1800E40C4 (sub_1800E40C4.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 * Callees:
 *     sub_1800E1ED0 @ 0x1800E1ED0 (sub_1800E1ED0.c)
 */

char __fastcall sub_1800E42AC(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = sub_1800E1ED0(a1);
  if ( v1 )
    return *(_BYTE *)(v1 + 16) & 1;
  return v2;
}
