/*
 * XREFs of sub_1803DA7D8 @ 0x1803DA7D8
 * Callers:
 *     sub_1803DA87C @ 0x1803DA87C (sub_1803DA87C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803DBA68 @ 0x1803DBA68 (sub_1803DBA68.c)
 */

__int64 __fastcall sub_1803DA7D8(_QWORD *a1, _DWORD *a2, int *a3)
{
  unsigned int v3; // edi
  LPVOID v7; // rax
  __int64 v8; // rax
  int v9; // edx
  _DWORD *v10; // rbx
  _DWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = sub_1801119B0(0x28uLL);
  if ( v7 )
  {
    v8 = sub_1803DBA68(v7);
    v12 = 0LL;
    sub_1801E4ED4((__int64 *)&v12, v8);
    v9 = *a3;
    v10 = v12;
    v12[8] = *a2;
    v10[9] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    sub_18001D3AC((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
