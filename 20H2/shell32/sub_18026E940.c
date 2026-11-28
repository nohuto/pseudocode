/*
 * XREFs of sub_18026E940 @ 0x18026E940
 * Callers:
 *     sub_18026FB0C @ 0x18026FB0C (sub_18026FB0C.c)
 *     sub_180271C7C @ 0x180271C7C (sub_180271C7C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_18026ECD0 @ 0x18026ECD0 (sub_18026ECD0.c)
 */

__int64 __fastcall sub_18026E940(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  LPVOID v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = sub_1801119B0(0x40uLL);
  if ( v5 )
  {
    v6 = sub_18026ECD0(v5);
    v10 = 0LL;
    sub_1801E4ED4(&v10, v6);
    v7 = *a2;
    v8 = v10;
    *(_QWORD *)(v10 + 48) = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    sub_18001D3AC(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
