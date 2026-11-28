/*
 * XREFs of sub_180530FB8 @ 0x180530FB8
 * Callers:
 *     sub_180534548 @ 0x180534548 (sub_180534548.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3378 @ 0x1801E3378 (sub_1801E3378.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180530FB8(_QWORD *a1, _DWORD *a2, int *a3, __int64 *a4)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  _DWORD *v13; // rbx
  _DWORD *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  *a1 = 0LL;
  v9 = sub_1801119B0(0xF0uLL);
  if ( v9 )
  {
    v10 = sub_1801E3378((__int64)v9);
    v15 = 0LL;
    sub_1801E4ED4((__int64 *)&v15, v10);
    v11 = *a4;
    v12 = *a3;
    v13 = v15;
    v15[39] = *a2;
    v13[38] = v12;
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v13 + 24LL))(v13, v11);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v13);
    *a1 = v13;
    sub_18001D3AC((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
