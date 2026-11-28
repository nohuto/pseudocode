/*
 * XREFs of sub_1C000C468 @ 0x1C000C468
 * Callers:
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     sub_1C00096B0 @ 0x1C00096B0 (sub_1C00096B0.c)
 * Callees:
 *     sub_1C000C394 @ 0x1C000C394 (sub_1C000C394.c)
 */

__int64 __fastcall sub_1C000C468(__int64 a1, UCHAR *a2, int a3, _DWORD *a4)
{
  int v7; // edx
  __int64 v8; // r10
  __int16 v9; // r14
  __int16 v10; // bp
  unsigned int v11; // edi
  __int64 v12; // r9
  __int16 v13; // ax
  __int16 v14; // ax
  PUSB_COMMON_DESCRIPTOR v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+60h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 472) )
    return (unsigned int)-1073741275;
  v7 = sub_1C000C394(a1, a2, a3, &v16, &v17);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = 0LL;
  v9 = a2[2];
  v10 = a2[3];
  v11 = *(_DWORD *)(a1 + 472);
  if ( !v11 )
    return (unsigned int)-1073741275;
  v12 = *(_QWORD *)(a1 + 464);
  while ( 1 )
  {
    v13 = *(_WORD *)(v12 + 20 * v8 + 2);
    if ( v13 == v9 || v13 == -1 )
    {
      v14 = *(_WORD *)(v12 + 20 * v8 + 4);
      if ( (v14 == v10 || v14 == -1)
        && (*(_DWORD *)(v12 + 20 * v8 + 8) == 0) == v16[1].bLength >> 7
        && *(unsigned __int16 *)(v12 + 20 * v8 + 12) == v17 )
      {
        break;
      }
    }
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= v11 )
      return (unsigned int)-1073741275;
  }
  *a4 = *(_DWORD *)(v12 + 20 * v8 + 16);
  return (unsigned int)v7;
}
