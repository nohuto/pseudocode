/*
 * XREFs of sub_18038B034 @ 0x18038B034
 * Callers:
 *     sub_18038B1E0 @ 0x18038B1E0 (sub_18038B1E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_1800C5630 @ 0x1800C5630 (sub_1800C5630.c)
 *     sub_18038B32C @ 0x18038B32C (sub_18038B32C.c)
 */

__int64 __fastcall sub_18038B034(__int64 a1, _QWORD *a2)
{
  int v5; // edi
  _QWORD *v6; // rax
  _DWORD *v7; // rbx
  const WCHAR *v8; // rcx
  PWSTR v9; // rax
  const WCHAR *v10; // rcx
  PWSTR v11; // rax
  unsigned __int16 *v12; // rcx
  LPVOID v13; // rax
  _OWORD *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rax

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 36) == 3 )
    return 2147500037LL;
  v5 = 0;
  v6 = sub_180040F50(0x90uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[5] = 0LL;
    v6[7] = 0LL;
    v6[10] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    v6[16] = 0LL;
    *v6 = off_1805A39C0;
    v6[1] = off_1805A3990;
    v6[2] = off_1805A3968;
    v6[3] = off_1805A3940;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v7[9] = *(_DWORD *)(a1 + 36);
    v7[18] = *(_DWORD *)(a1 + 72);
    v7[19] = *(_DWORD *)(a1 + 76);
    v8 = *(const WCHAR **)(a1 + 80);
    if ( v8 )
    {
      v9 = StrDupW(v8);
      *((_QWORD *)v7 + 10) = v9;
      if ( !v9 )
        v5 = -2147024882;
    }
    v10 = *(const WCHAR **)(a1 + 88);
    if ( v10 )
    {
      v11 = StrDupW(v10);
      *((_QWORD *)v7 + 11) = v11;
      if ( !v11 )
        v5 = -2147024882;
    }
    v12 = *(unsigned __int16 **)(a1 + 56);
    if ( v12 )
    {
      v13 = SHELL32_20(v12);
      *((_QWORD *)v7 + 7) = v13;
      if ( !v13 )
        v5 = -2147024882;
    }
    else
    {
      *((_QWORD *)v7 + 7) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 40) )
    {
      v14 = sub_180040F50(0x10uLL);
      if ( v14 )
        *v14 = *(_OWORD *)*(_QWORD *)(a1 + 40);
      else
        v14 = 0LL;
      *((_QWORD *)v7 + 5) = v14;
      if ( !v14 )
        v5 = -2147024882;
    }
    v15 = *(void **)(a1 + 64);
    if ( v15 )
    {
      v16 = sub_18038B32C(v15);
      *((_QWORD *)v7 + 8) = v16;
      if ( !v16 )
        v5 = -2147024882;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v5 < 0 && v7 )
    sub_1800C5630(v7);
  else
    *a2 = v7;
  return (unsigned int)v5;
}
