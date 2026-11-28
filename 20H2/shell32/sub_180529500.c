/*
 * XREFs of sub_180529500 @ 0x180529500
 * Callers:
 *     sub_18052A100 @ 0x18052A100 (sub_18052A100.c)
 *     sub_18052A210 @ 0x18052A210 (sub_18052A210.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052A4A0 @ 0x18052A4A0 (sub_18052A4A0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180529500(__int64 a1, int a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1801119B0(0x58uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 0;
    v7[4] = &unk_180602190;
    v7[5] = &unk_1805FE480;
    *((_DWORD *)v7 + 12) = 1;
    v7[7] = 0LL;
    *v7 = off_1805CFA18;
    v7[1] = off_1805CF9F0;
    v7[3] = off_1805CF7E8;
    *((_DWORD *)v7 + 16) = 1;
    v7[9] = a1;
    *((_DWORD *)v7 + 20) = a2;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 80), 1u);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805AF6E0, &stru_180610590, a3);
    sub_18052A4A0(v8);
  }
  return v6;
}
