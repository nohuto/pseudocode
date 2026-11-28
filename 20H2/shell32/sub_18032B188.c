/*
 * XREFs of sub_18032B188 @ 0x18032B188
 * Callers:
 *     sub_18032BE50 @ 0x18032BE50 (sub_18032BE50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_18032B64C @ 0x18032B64C (sub_18032B64C.c)
 *     sub_18032CD68 @ 0x18032CD68 (sub_18032CD68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032B188(_QWORD *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_1801119B0(0x50uLL);
  if ( v2 )
  {
    v4 = sub_18032B64C(v2);
    v7 = 0LL;
    sub_1801E4ED4((__int64 *)&v7, v4);
    v8 = 0LL;
    v5 = v7;
    v3 = sub_18032CD68(v7);
    if ( v3 >= 0 )
      v3 = (**v5)(v5, &iid, a1);
    sub_18001D3AC((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
