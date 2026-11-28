/*
 * XREFs of sub_1800B21D0 @ 0x1800B21D0
 * Callers:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B21D0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx

  *a2 = 0LL;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(24LL, &unk_1806D9678);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 0;
    *(_QWORD *)v5 = &off_18058C770;
    *(_QWORD *)(v5 + 16) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v3 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v3)(v3, &unk_1805F4620, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
