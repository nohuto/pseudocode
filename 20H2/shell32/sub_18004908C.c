/*
 * XREFs of sub_18004908C @ 0x18004908C
 * Callers:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004908C(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_1801119B0(632LL, &unk_1806D9678);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)v4 = &off_18058C7A0;
    memset((void *)(v4 + 40), 0, 0x250uLL);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_OWORD *)(v4 + 24) = xmmword_1805F46B0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v4)(v4, &unk_1805F46C0, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v3;
}
