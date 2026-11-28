/*
 * XREFs of sub_1802BAA84 @ 0x1802BAA84
 * Callers:
 *     SHELL32_SHStartNetConnectionDialogW @ 0x1802AA110 (SHELL32_SHStartNetConnectionDialogW.c)
 *     SHELL32_12 @ 0x1802BAB60 (SHELL32_12.c)
 *     SHELL32_271 @ 0x1802BAC00 (SHELL32_271.c)
 *     sub_180457410 @ 0x180457410 (sub_180457410.c)
 *     sub_180457430 @ 0x180457430 (sub_180457430.c)
 *     sub_180459410 @ 0x180459410 (sub_180459410.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_1802BAA84(__int64 a1, __int64 a2, LONG a3, __int64 a4)
{
  char v7; // r15
  int v8; // esi
  tagPOINT *v9; // rbx
  void *pData; // [rsp+20h] [rbp-28h] BYREF

  v7 = a1;
  v8 = sub_1800A6D5C(a1, 64, 0x220uLL, &pData);
  if ( v8 >= 0 )
  {
    v9 = (tagPOINT *)pData;
    *(_QWORD *)pData = a2;
    v9[66].x = a3;
    LOBYTE(v9[66].y) = v7;
    if ( a4 )
      sub_180055790(&v9[1], 260LL, a4);
    GetCursorPos(v9 + 67);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_1802BA950, v9, 0xCu, 0LL) )
      LocalFree(v9);
  }
  return (unsigned int)v8;
}
