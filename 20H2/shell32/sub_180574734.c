/*
 * XREFs of sub_180574734 @ 0x180574734
 * Callers:
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805747C8 @ 0x1805747C8 (sub_1805747C8.c)
 */

__int64 __fastcall sub_180574734(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x20uLL);
  v6 = 0LL;
  if ( v5 && (v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_1805747C8(v5, a1), (v6 = v7) != 0LL) )
    v8 = (**v7)(v7, &iid, a3);
  else
    v8 = -2147024882;
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v6)[2])(v6);
  return v8;
}
