/*
 * XREFs of sub_1800E4DA4 @ 0x1800E4DA4
 * Callers:
 *     sub_1800C87CC @ 0x1800C87CC (sub_1800C87CC.c)
 *     sub_1800E4D08 @ 0x1800E4D08 (sub_1800E4D08.c)
 *     sub_1801E506C @ 0x1801E506C (sub_1801E506C.c)
 *     sub_18033D45C @ 0x18033D45C (sub_18033D45C.c)
 * Callees:
 *     sub_1800C9824 @ 0x1800C9824 (sub_1800C9824.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E4DA4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v5 = sub_1801119B0(64LL, &unk_1806D9678);
  v9 = v5;
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)v5 = off_18058C830;
    *(_QWORD *)(v5 + 8) = off_18058C810;
    *(_QWORD *)(v5 + 16) = off_18058C7E8;
    *(_DWORD *)(v5 + 24) = 1;
    *(_DWORD *)(v5 + 56) = 0;
    *(IID *)(v5 + 40) = stru_180602260;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
LABEL_5:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    sub_1800C9824(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
