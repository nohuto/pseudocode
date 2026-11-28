/*
 * XREFs of sub_1803DACE0 @ 0x1803DACE0
 * Callers:
 *     sub_1803DF690 @ 0x1803DF690 (sub_1803DF690.c)
 *     sub_1803DF820 @ 0x1803DF820 (sub_1803DF820.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 *     sub_1803DBC7C @ 0x1803DBC7C (sub_1803DBC7C.c)
 */

__int64 __fastcall sub_1803DACE0(__int64 *a1, const WCHAR **a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  const WCHAR *v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = sub_1801119B0(0x28uLL);
  if ( v4 )
  {
    v6 = sub_1803DBC7C(v4);
    v10 = 0LL;
    sub_1801E4ED4(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v11 = v7;
    v5 = sub_180224128(v10 + 32, &v11);
    if ( v5 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
    sub_18001D3AC(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
