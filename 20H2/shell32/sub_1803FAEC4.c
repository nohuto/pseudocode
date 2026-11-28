/*
 * XREFs of sub_1803FAEC4 @ 0x1803FAEC4
 * Callers:
 *     sub_1803FB8E0 @ 0x1803FB8E0 (sub_1803FB8E0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FAFA0 @ 0x1803FAFA0 (sub_1803FAFA0.c)
 */

__int64 __fastcall sub_1803FAEC4(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x38uLL);
  if ( v2 )
  {
    v4 = sub_1803FAFA0(v2);
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v4)(v4, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
