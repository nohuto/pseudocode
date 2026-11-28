/*
 * XREFs of sub_1800436CC @ 0x1800436CC
 * Callers:
 *     sub_180033AE0 @ 0x180033AE0 (sub_180033AE0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180043648 @ 0x180043648 (sub_180043648.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_18022B8FC @ 0x18022B8FC (sub_18022B8FC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800436CC(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  __int64 v6; // rax
  _DWORD *v7; // r8
  unsigned int v8; // edi

  v3 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v6 = sub_1801119B0(64LL, &unk_1806D9678);
  v7 = (_DWORD *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)v6 = off_18058C830;
    *(_QWORD *)(v6 + 8) = off_18058C810;
    *(_QWORD *)(v6 + 16) = off_18058C7E8;
    *(_DWORD *)(v6 + 24) = 1;
    *(_DWORD *)(v6 + 56) = 0;
    *(IID *)(v6 + 40) = stru_180602260;
  }
  else
  {
    v7 = 0LL;
  }
  v3 = v7;
  if ( v7 )
  {
LABEL_5:
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    if ( v3 )
    {
      if ( (int)--v3[6] <= 0 )
        sub_180111ECC(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
