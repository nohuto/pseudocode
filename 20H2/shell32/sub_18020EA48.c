/*
 * XREFs of sub_18020EA48 @ 0x18020EA48
 * Callers:
 *     sub_180216B34 @ 0x180216B34 (sub_180216B34.c)
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3378 @ 0x1801E3378 (sub_1801E3378.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 */

__int64 __fastcall sub_18020EA48(_QWORD *a1, int *a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  __int64 v6; // rax
  int v7; // ecx
  _DWORD *v8; // rbx
  _DWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = sub_1801119B0(0xF0uLL);
  if ( v5 )
  {
    v6 = sub_1801E3378((__int64)v5);
    v10 = 0LL;
    sub_1801E4ED4((__int64 *)&v10, v6);
    v7 = *a2;
    v8 = v10;
    v10[39] = v7;
    v8[38] = 0;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    sub_18001D3AC((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
