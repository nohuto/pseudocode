/*
 * XREFs of sub_1800DEE48 @ 0x1800DEE48
 * Callers:
 *     sub_1800DEE00 @ 0x1800DEE00 (sub_1800DEE00.c)
 * Callees:
 *     sub_180040F94 @ 0x180040F94 (sub_180040F94.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800DEE48(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  *a1 = off_18058A660;
  a1[1] = off_18058A640;
  sub_180040F94((__int64)(a1 + 10));
  sub_180040F94((__int64)(a1 + 15));
  v2 = (void *)a1[21];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803B7A30, 0LL);
    a1[21] = 0LL;
  }
  v3 = a1[6];
  a1[6] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)a1[21];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[21] = 0LL;
    sub_1800B0EB0(0LL);
    a1[21] = 0LL;
  }
}
