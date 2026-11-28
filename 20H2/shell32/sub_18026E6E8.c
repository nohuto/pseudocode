/*
 * XREFs of sub_18026E6E8 @ 0x18026E6E8
 * Callers:
 *     sub_18026FB0C @ 0x18026FB0C (sub_18026FB0C.c)
 *     sub_180271C7C @ 0x180271C7C (sub_180271C7C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_18026EBA4 @ 0x18026EBA4 (sub_18026EBA4.c)
 *     sub_180271824 @ 0x180271824 (sub_180271824.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18026E6E8(__int64 *a1, _QWORD *a2, __int64 *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+20h]

  *a1 = 0LL;
  v6 = sub_1801119B0(0x40uLL);
  if ( v6 )
  {
    v8 = sub_18026EBA4(v6);
    v12 = 0LL;
    sub_1801E4ED4(&v12, v8);
    v13 = 0LL;
    v9 = *a3;
    v10 = v12;
    v7 = sub_180271824(v12, *a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v7 = 0;
    }
    sub_18001D3AC(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
