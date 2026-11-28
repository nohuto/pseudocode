/*
 * XREFs of sub_18055B680 @ 0x18055B680
 * Callers:
 *     sub_18055BE6C @ 0x18055BE6C (sub_18055BE6C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055BA7C @ 0x18055BA7C (sub_18055BA7C.c)
 *     sub_18055E398 @ 0x18055E398 (sub_18055E398.c)
 */

__int64 __fastcall sub_18055B680(__int64 *a1, __int64 *a2, __int64 *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_1801119B0(0x128uLL);
  if ( v6 )
  {
    v8 = sub_18055BA7C(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = sub_18055E398(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
    sub_18001D3AC(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
