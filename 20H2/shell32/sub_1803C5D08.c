/*
 * XREFs of sub_1803C5D08 @ 0x1803C5D08
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_1 @ 0x1803C5E70 (--_G__ExceptionPtr@@QEAAPEAXI@Z_1.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C5D08(__int64 *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  *a1 = (__int64)off_1805C1188;
  a1[2] = (__int64)off_1805C11B8;
  a1[3] = (__int64)off_1805C1148;
  a1[4] = (__int64)off_1805C1168;
  a1[5] = (__int64)off_1805C1100;
  a1[6] = (__int64)off_1805C1128;
  v2 = (void *)a1[19];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803C8150, 0LL);
    a1[19] = 0LL;
  }
  sub_1800444F8(a1 + 9);
  sub_1800DE7B0(a1 + 10);
  sub_1800444F8(a1 + 8);
  v3 = a1[15];
  if ( v3 )
    sub_18001B2F0(v3);
  v4 = (void *)a1[16];
  if ( v4 )
    DeleteObject(v4);
  v5 = a1[17];
  if ( v5 )
    (*(void (__fastcall **)(__int64, const CLSID *, __int64 *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      v5,
      &stru_18060A848,
      a1,
      0LL);
  sub_1800444F8(a1 + 17);
  sub_1800444F8(a1 + 18);
  v6 = (void *)a1[19];
  if ( v6 )
  {
    sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[19] = 0LL;
    sub_1800B0EB0(0LL);
    a1[19] = 0LL;
  }
  *a1 = (__int64)&off_1805908E0;
  return sub_180071A98(a1 + 1);
}
