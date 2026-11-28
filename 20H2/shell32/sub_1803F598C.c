/*
 * XREFs of sub_1803F598C @ 0x1803F598C
 * Callers:
 *     sub_1803F5BA0 @ 0x1803F5BA0 (sub_1803F5BA0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F5A04 @ 0x1803F5A04 (sub_1803F5A04.c)
 */

__int64 __fastcall sub_1803F598C(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x90uLL);
  if ( v2 )
  {
    v4 = sub_1803F5A04(v2);
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v4)(v4, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
