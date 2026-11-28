/*
 * XREFs of sub_180254164 @ 0x180254164
 * Callers:
 *     sub_180253FFC @ 0x180253FFC (sub_180253FFC.c)
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_180254164(__int64 a1, void *a2, int a3)
{
  HBITMAP *v3; // r14
  void *v5; // rcx
  unsigned int v7; // ebx
  HDC DC; // rsi
  SIZE_T v9; // r13
  _QWORD *v10; // rax
  _QWORD *v11; // r15
  __int64 v12; // xmm1_8
  HDC CompatibleDC; // rax
  size_t v14; // r8

  v3 = (HBITMAP *)(a1 + 88);
  v5 = *(void **)(a1 + 88);
  v7 = -2147467259;
  if ( v5 )
  {
    DeleteObject(v5);
    *v3 = 0LL;
  }
  DC = GetDC(0LL);
  if ( DC )
  {
    v9 = GlobalSize(a2);
    v10 = GlobalLock(a2);
    v11 = v10;
    if ( !v10 || v9 < 0x18 )
      goto LABEL_13;
    v12 = v10[2];
    *(_OWORD *)(a1 + 72) = *(_OWORD *)v10;
    *(_QWORD *)(a1 + 88) = (int)v12;
    *(_DWORD *)(a1 + 96) = HIDWORD(v12);
    if ( a3 )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      *(_QWORD *)(a1 + 64) = CompatibleDC;
      if ( !CompatibleDC )
        goto LABEL_12;
      if ( (int)sub_180034B1C(CompatibleDC, (LONG *)(a1 + 72), (void **)(a1 + 112), v3) < 0 )
        goto LABEL_12;
      SelectObject(*(HDC *)(a1 + 64), *v3);
      v14 = (unsigned int)(4 * *(_DWORD *)(a1 + 72) * *(_DWORD *)(a1 + 76));
      if ( v9 - 24 < v14 )
        goto LABEL_12;
      memcpy(*(void **)(a1 + 112), v11 + 3, v14);
    }
    v7 = 0;
LABEL_12:
    GlobalUnlock(a2);
LABEL_13:
    ReleaseDC(0LL, DC);
  }
  return v7;
}
