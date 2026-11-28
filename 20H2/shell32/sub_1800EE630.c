/*
 * XREFs of sub_1800EE630 @ 0x1800EE630
 * Callers:
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     sub_1800EB1FC @ 0x1800EB1FC (sub_1800EB1FC.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1800EDB18 @ 0x1800EDB18 (sub_1800EDB18.c)
 *     sub_1800EDD64 @ 0x1800EDD64 (sub_1800EDD64.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_18010386C @ 0x18010386C (sub_18010386C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1800EE630(__int64 a1, int *a2, __int64 a3)
{
  int v6; // esi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _WORD *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  __int64 v14; // rdx
  HWND v15; // rcx
  bool v16; // zf
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  void *v19; // rdi

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(a1, (__int64)&unk_180622510, *(const wchar_t **)(a1 + 1232));
  if ( a2 )
  {
    v6 = *a2;
    sub_180111ECC(a2);
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  v7 = *(void **)(a1 + 1200);
  if ( v7 )
    sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180103850, 0LL);
  *(_QWORD *)(a1 + 1200) = a3;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 1252) &= ~2u;
    *(_DWORD *)(a1 + 1252) |= 2 * (v6 & 1);
    if ( (v6 & 2) != 0 )
    {
      if ( !*(_QWORD *)(a1 + 1216) )
        *(_QWORD *)(a1 + 1216) = sub_1800A86B0(50);
    }
    else
    {
      v8 = *(void **)(a1 + 1216);
      if ( v8 )
      {
        sub_1800B0EB0(v8);
        *(_QWORD *)(a1 + 1216) = 0LL;
      }
    }
    v9 = *(void **)(a1 + 1208);
    if ( v9 )
    {
      sub_1800B0EB0(v9);
      *(_QWORD *)(a1 + 1208) = 0LL;
    }
    v10 = *(void **)(a1 + 1224);
    if ( v10 )
    {
      sub_1800B0EB0(v10);
      *(_QWORD *)(a1 + 1224) = 0LL;
    }
    v11 = *(_WORD **)(a1 + 1232);
    if ( !v11 || *v11 != 1 || (v16 = v11[1] == 0, v12 = 1, !v16) )
      v12 = 0;
    *(_DWORD *)(a1 + 1252) &= ~0x10u;
    if ( !v12 && (*(_BYTE *)(a1 + 1256) & 4) != 0 )
    {
      if ( *(_QWORD *)(a1 + 1200) || (v17 = sub_1800A86B0(50), (*(_QWORD *)(a1 + 1200) = v17) != 0LL) )
      {
        v18 = sub_1800EB1FC(&pszStart, 0, 0);
        v19 = v18;
        if ( v18 )
        {
          if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 1200), 0x7FFFFFFF, (__int64)v18) == -1 )
            sub_18010386C(v19);
          else
            *(_DWORD *)(a1 + 1252) |= 0x10u;
        }
      }
    }
  }
  v13 = *(_DWORD **)(a1 + 1200);
  if ( v13 && *v13 )
  {
    v14 = *(_QWORD *)(a1 + 1152);
    if ( v14 && *(_QWORD *)(a1 + 1232) )
      sub_1800ED7F0(a1, v14, a3, 1);
    v15 = *(HWND *)(a1 + 1280);
    if ( v15 && IsWindowVisible(v15) )
    {
      sub_1800EDD64(a1);
      sub_1800EDB18(a1);
    }
  }
  else
  {
    sub_1800EE0A4(a1);
    v15 = *(HWND *)(a1 + 1288);
    if ( v15 )
      SendMessageW(v15, 0x102Fu, 0LL, 0LL);
    *(_DWORD *)(a1 + 1240) = -1;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874((__int64)v15, (__int64)&unk_180621810, *(const wchar_t **)(a1 + 1232));
}
