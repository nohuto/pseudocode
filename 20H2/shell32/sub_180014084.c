/*
 * XREFs of sub_180014084 @ 0x180014084
 * Callers:
 *     sub_1800139C0 @ 0x1800139C0 (sub_1800139C0.c)
 *     sub_180013FB0 @ 0x180013FB0 (sub_180013FB0.c)
 *     sub_18001D490 @ 0x18001D490 (sub_18001D490.c)
 *     sub_180452110 @ 0x180452110 (sub_180452110.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_180014084(int *a1, tagRECT *a2)
{
  int v4; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // eax
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  _DWORD v11[2]; // [rsp+40h] [rbp-18h] BYREF

  v4 = a1[2] - *a1;
  v5 = a2->right - a2->left;
  v6 = a2->bottom - a2->top;
  v9 = v5;
  v10 = v6;
  if ( v5 < v4 )
    v4 = v5;
  v11[0] = v4;
  v7 = a1[3] - a1[1];
  if ( v6 < v7 )
    v7 = v6;
  v11[1] = v7;
  PathAddBackslashW_0((LPWSTR)v11);
  return SetRect(a2, *a1, a1[1], *a1 + v9, a1[1] + v10);
}
