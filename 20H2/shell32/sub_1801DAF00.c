/*
 * XREFs of sub_1801DAF00 @ 0x1801DAF00
 * Callers:
 *     sub_1801DABA4 @ 0x1801DABA4 (sub_1801DABA4.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

LONG_PTR __fastcall sub_1801DAF00(HWND hWnd, int a2, _WORD *a3)
{
  LONG_PTR v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rdi

  v6 = 0LL;
  v7 = sub_18004C818(a3, 0LL);
  v8 = v7 + 4;
  if ( (unsigned int)v8 >= v7 )
  {
    v9 = SHCORE_182(0LL, v8, 0LL);
    v6 = v9;
    if ( v9 )
    {
      v10 = (_DWORD *)SHCORE_184(v9, 0LL);
      v11 = v10;
      if ( v10 )
      {
        *v10 = a2;
        memcpy(v10 + 1, a3, v7);
        SHCORE_186(v11);
        SetWindowLongPtrW(hWnd, 0, v6);
      }
      else
      {
        SHCORE_187(v6, 0LL);
        return 0LL;
      }
    }
  }
  return v6;
}
