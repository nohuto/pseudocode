/*
 * XREFs of sub_18026E9D4 @ 0x18026E9D4
 * Callers:
 *     sub_1802734FC @ 0x1802734FC (sub_1802734FC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHELL32_916 @ 0x1800208A0 (SHELL32_916.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026ED08 @ 0x18026ED08 (sub_18026ED08.c)
 */

__int64 __fastcall sub_18026E9D4(__int64 *a1, int *a2, char *a3, _DWORD *a4)
{
  unsigned int v4; // esi
  LPVOID v9; // rax
  __int64 v10; // rdi
  char v11; // r8
  int v12; // edx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = sub_1801119B0(0x78uLL);
  if ( v9 )
  {
    v10 = sub_18026ED08(v9);
    v11 = *a3;
    v12 = *a2;
    *(_DWORD *)(v10 + 64) = *a4;
    v14 = v10;
    *(_DWORD *)(v10 + 60) = v12;
    *(_BYTE *)(v10 + 68) = v11;
    sub_18001D3AC((__int64 *)(v10 + 72));
    SHELL32_916((_QWORD *)(v10 + 72));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    sub_18001D3AC(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
