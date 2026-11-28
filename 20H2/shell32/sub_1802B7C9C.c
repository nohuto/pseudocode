/*
 * XREFs of sub_1802B7C9C @ 0x1802B7C9C
 * Callers:
 *     SHLimitInputEdit @ 0x1802B7BD0 (SHLimitInputEdit.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_754 @ 0x1802B7E30 (SHELL32_754.c)
 */

__int64 __fastcall sub_1802B7C9C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  void *v6; // rbx
  const WCHAR *v7; // rsi
  SIZE_T v8; // rax
  LPVOID v9; // rax
  void *v10; // r15
  _WORD *v11; // rbx
  int v12; // ebp
  const WCHAR *v13; // r14
  HINSTANCE v14; // rcx
  unsigned int v15; // edi
  _QWORD v17[10]; // [rsp+20h] [rbp-78h] BYREF

  v6 = 0LL;
  memset(v17, 0, 0x48uLL);
  v17[2] = hInstance;
  v17[0] = 0x2B00000048LL;
  LODWORD(v17[1]) = 512;
  if ( a2 )
  {
    v17[3] = a2;
  }
  else
  {
    v17[3] = a3;
    LODWORD(v17[1]) = 513;
  }
  v7 = a3;
  if ( !a3 )
    v7 = a2;
  v8 = saturated_mul(2 * lstrlenW(v7) + 1, 2uLL);
  v9 = sub_180040F50(v8);
  v10 = v9;
  if ( !v9 )
    goto LABEL_11;
  v11 = v9;
  v12 = 0;
  if ( lstrlenW(v7) > 0 )
  {
    v13 = v7;
    do
    {
      *v11 = *v13++;
      ++v12;
      v11[1] = 32;
      v11 += 2;
    }
    while ( v12 < lstrlenW(v7) );
  }
  v14 = hInstance;
  *v11 = 0;
  v6 = (void *)sub_18002B5B4((__int64)v14, 12687LL - (a3 != 0LL), v10);
  sub_1800687A0(v10);
  v17[5] = v6;
  if ( !v6 )
LABEL_11:
    v17[5] = 4109LL;
  v15 = SHELL32_754(a1, v17);
  if ( v6 )
    LocalFree(v6);
  return v15;
}
