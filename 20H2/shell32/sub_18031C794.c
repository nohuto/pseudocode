/*
 * XREFs of sub_18031C794 @ 0x18031C794
 * Callers:
 *     sub_18031C838 @ 0x18031C838 (sub_18031C838.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3378 @ 0x1801E3378 (sub_1801E3378.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 */

__int64 __fastcall sub_18031C794(_QWORD *a1, _DWORD *a2, int *a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_1801119B0(0xF0uLL);
  if ( v6 )
  {
    v8 = sub_1801E3378((__int64)v6);
    v12 = 0LL;
    sub_1801E4ED4(&v12, v8);
    v9 = v12;
    v10 = *a3;
    *(_DWORD *)(v12 + 156) = *a2;
    *(_DWORD *)(v9 + 152) = v10;
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &iid, a1);
    sub_18001D3AC(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
