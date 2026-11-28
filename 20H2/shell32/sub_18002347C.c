/*
 * XREFs of sub_18002347C @ 0x18002347C
 * Callers:
 *     sub_18000B4D0 @ 0x18000B4D0 (sub_18000B4D0.c)
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     sub_180204850 @ 0x180204850 (sub_180204850.c)
 *     sub_180206238 @ 0x180206238 (sub_180206238.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_180279934 @ 0x180279934 (sub_180279934.c)
 *     sub_180279B40 @ 0x180279B40 (sub_180279B40.c)
 *     sub_1802CB810 @ 0x1802CB810 (sub_1802CB810.c)
 *     sub_1803420C0 @ 0x1803420C0 (sub_1803420C0.c)
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 *     sub_1803C07B0 @ 0x1803C07B0 (sub_1803C07B0.c)
 *     sub_1803EA484 @ 0x1803EA484 (sub_1803EA484.c)
 *     sub_18047FED0 @ 0x18047FED0 (sub_18047FED0.c)
 *     sub_180480100 @ 0x180480100 (sub_180480100.c)
 *     sub_180480660 @ 0x180480660 (sub_180480660.c)
 *     sub_180480750 @ 0x180480750 (sub_180480750.c)
 *     sub_180480940 @ 0x180480940 (sub_180480940.c)
 *     sub_180480B00 @ 0x180480B00 (sub_180480B00.c)
 *     sub_180480CB0 @ 0x180480CB0 (sub_180480CB0.c)
 *     sub_180480D80 @ 0x180480D80 (sub_180480D80.c)
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 *     sub_180492CA0 @ 0x180492CA0 (sub_180492CA0.c)
 *     sub_1804FD028 @ 0x1804FD028 (sub_1804FD028.c)
 *     sub_1804FD4B4 @ 0x1804FD4B4 (sub_1804FD4B4.c)
 *     sub_180500600 @ 0x180500600 (sub_180500600.c)
 *     sub_18050CFB0 @ 0x18050CFB0 (sub_18050CFB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002347C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &unk_1805F4668,
         &unk_1805F4610,
         &v10) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a4, a5);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v9);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v7 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a4, a5);
  return (unsigned int)v7;
}
