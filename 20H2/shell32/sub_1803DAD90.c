/*
 * XREFs of sub_1803DAD90 @ 0x1803DAD90
 * Callers:
 *     sub_1803E4FA8 @ 0x1803E4FA8 (sub_1803E4FA8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 *     sub_1803DBC7C @ 0x1803DBC7C (sub_1803DBC7C.c)
 */

__int64 __fastcall sub_1803DAD90(__int64 *a1, const WCHAR *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = sub_1801119B0(0x28uLL);
  if ( v4 )
  {
    v6 = sub_1803DBC7C(v4);
    v9 = 0LL;
    sub_1801E4ED4(&v9, v6);
    v10 = a2;
    v7 = v9;
    v5 = sub_180224128(v9 + 32, &v10);
    if ( v5 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      v5 = 0;
    }
    sub_18001D3AC(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
