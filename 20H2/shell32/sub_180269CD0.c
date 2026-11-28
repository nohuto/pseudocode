/*
 * XREFs of sub_180269CD0 @ 0x180269CD0
 * Callers:
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3378 @ 0x1801E3378 (sub_1801E3378.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 */

__int64 __fastcall sub_180269CD0(_QWORD *a1, int *a2)
{
  LPVOID v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = sub_1801119B0(0xF0uLL);
  if ( v4 )
  {
    v6 = sub_1801E3378((__int64)v4);
    v10 = 0LL;
    sub_1801E4ED4(&v10, v6);
    v7 = v10;
    v8 = *a2;
    *(_DWORD *)(v10 + 152) = 0;
    *(_DWORD *)(v7 + 156) = v8;
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &iid, a1);
    sub_18001D3AC(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
