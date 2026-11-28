/*
 * XREFs of sub_18043FD94 @ 0x18043FD94
 * Callers:
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804400D0 @ 0x1804400D0 (sub_1804400D0.c)
 *     sub_1804451C0 @ 0x1804451C0 (sub_1804451C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043FD94(__int64 *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = sub_1801119B0(0x50uLL);
  if ( v4 )
  {
    v6 = sub_1804400D0(v4);
    v8 = v6;
    v9 = 0LL;
    v5 = sub_1804451C0(v6, (*a2 + 16LL) & -(__int64)(*a2 != 0LL));
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      *a1 = v6;
      v5 = 0;
    }
    sub_18001D3AC(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
