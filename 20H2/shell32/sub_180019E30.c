/*
 * XREFs of sub_180019E30 @ 0x180019E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A054 @ 0x18001A054 (sub_18001A054.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180019E30(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x270uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_DWORD *)(v6 + 56) = 0;
    *(_QWORD *)(v6 + 64) = 0LL;
    *(_DWORD *)(v6 + 72) = 0;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_WORD *)(v6 + 88) = 0;
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_DWORD *)(v6 + 32) = 1;
    *(_QWORD *)v6 = off_180596200;
    *(_QWORD *)(v6 + 8) = off_1805961E0;
    *(_QWORD *)(v6 + 16) = off_1805961B0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_18001A054(v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
