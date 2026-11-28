/*
 * XREFs of sub_18008BE28 @ 0x18008BE28
 * Callers:
 *     SHELL32_792 @ 0x18008BB80 (SHELL32_792.c)
 * Callees:
 *     sub_18008C004 @ 0x18008C004 (sub_18008C004.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008BE28(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 *a8)
{
  int v12; // edi
  __int64 v13; // rax
  __int64 v14; // rbx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = sub_1801119B0(120LL, &unk_1806D9678);
  v14 = v13;
  if ( v13 )
  {
    *(_QWORD *)(v13 + 40) = 1LL;
    *(_DWORD *)(v13 + 48) = 0;
    *(_QWORD *)(v13 + 56) = 0LL;
    *(_DWORD *)(v13 + 64) = 0;
    *(_QWORD *)v13 = off_180591290;
    *(_QWORD *)(v13 + 8) = off_18058AEE8;
    *(_QWORD *)(v13 + 16) = off_18058AEC8;
    *(_QWORD *)(v13 + 24) = off_18058AEA8;
    *(_QWORD *)(v13 + 32) = off_18058AE88;
    *(_QWORD *)(v13 + 72) = 0LL;
    *(_WORD *)(v13 + 80) = 0;
    *(_QWORD *)(v13 + 88) = 0LL;
    *(_QWORD *)(v13 + 96) = 0LL;
    *(_QWORD *)(v13 + 104) = 0LL;
    *(_DWORD *)(v13 + 112) = 0;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = sub_18008C004(a1, a2, v14 + 72);
    if ( v12 < 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      *(_QWORD *)(v14 + 96) = a5;
      *(_QWORD *)(v14 + 104) = a6;
      *(_DWORD *)(v14 + 112) = a7;
      *(_BYTE *)(v14 + 80) = a3;
      *(_BYTE *)(v14 + 81) = 1;
      *(_QWORD *)(v14 + 88) = a4;
      *a8 = v14;
    }
  }
  return (unsigned int)v12;
}
