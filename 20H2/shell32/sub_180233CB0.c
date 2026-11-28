/*
 * XREFs of sub_180233CB0 @ 0x180233CB0
 * Callers:
 *     sub_18023427C @ 0x18023427C (sub_18023427C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180235090 @ 0x180235090 (sub_180235090.c)
 *     sub_180236548 @ 0x180236548 (sub_180236548.c)
 *     sub_1802367C0 @ 0x1802367C0 (sub_1802367C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180233CB0(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_1801119B0(0x40uLL);
  if ( v2 )
  {
    v4 = sub_180235090(v2);
    v6 = v4;
    v7 = 0LL;
    v3 = sub_1802367C0(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    sub_180236548(&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
