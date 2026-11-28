/*
 * XREFs of sub_1803DCD50 @ 0x1803DCD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E371C @ 0x1801E371C (sub_1801E371C.c)
 *     sub_1803DB734 @ 0x1803DB734 (sub_1803DB734.c)
 */

__int64 __fastcall sub_1803DCD50(__int64 a1, _QWORD *a2)
{
  void *v3; // rax
  unsigned int v4; // edi
  __int64 v5; // rbx
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_1801119B0(0x128uLL);
  v7 = v3;
  if ( v3 )
  {
    v5 = sub_1803DB734((__int64)v3);
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_1805F4598, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    sub_1801E371C(&v7);
    return (unsigned int)-2147024882;
  }
  return v4;
}
