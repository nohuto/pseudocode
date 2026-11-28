/*
 * XREFs of sub_18032EAC0 @ 0x18032EAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_18032E37C @ 0x18032E37C (sub_18032E37C.c)
 *     sub_18032E7CC @ 0x18032E7CC (sub_18032E7CC.c)
 *     sub_180331750 @ 0x180331750 (sub_180331750.c)
 */

__int64 __fastcall sub_18032EAC0(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( (SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 8) + 352LL), 0x442u, 0LL, 0LL) & 2) == 0 )
    return 2147500033LL;
  lpMem = 0LL;
  v8 = -2147024882;
  if ( sub_18032E7CC(&lpMem, 5) )
  {
    v8 = sub_180331750(*(_QWORD *)(a1 + 8), a2, &lpMem);
    if ( v8 < 0 || (v8 = sub_18032E37C((__int64 *)&lpMem, v9, a4), v8 < 0) )
    {
      if ( lpMem )
        sub_1800A75B0(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_180336000, 0LL);
    }
  }
  return (unsigned int)v8;
}
