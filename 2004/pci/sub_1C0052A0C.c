/*
 * XREFs of sub_1C0052A0C @ 0x1C0052A0C
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000E2E0 @ 0x1C000E2E0 (sub_1C000E2E0.c)
 */

char __fastcall sub_1C0052A0C(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  int v3; // eax
  char v4; // cl
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (a1[175] & 0x8000000000LL) != 0 )
    return 1;
  v1 = a1[25];
  if ( v1 )
  {
    if ( *(_WORD *)(v1 + 1792) )
      return 1;
  }
  v2 = a1[24];
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 44) )
      return 1;
  }
  v6 = 0;
  v3 = sub_1C000E2E0((__int64)a1, (__int64 (__fastcall *)(__int64, __int64))sub_1C0055010, (__int64)&v6, 0LL);
  v4 = v6;
  if ( v3 < 0 )
    return 0;
  return v4;
}
