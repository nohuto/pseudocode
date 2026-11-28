/*
 * XREFs of sub_180204F88 @ 0x180204F88
 * Callers:
 *     sub_1800051D0 @ 0x1800051D0 (sub_1800051D0.c)
 *     sub_1800235AC @ 0x1800235AC (sub_1800235AC.c)
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_180205680 @ 0x180205680 (sub_180205680.c)
 *     sub_180205A50 @ 0x180205A50 (sub_180205A50.c)
 *     sub_180206238 @ 0x180206238 (sub_180206238.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 *     sub_1803971E8 @ 0x1803971E8 (sub_1803971E8.c)
 *     sub_180443494 @ 0x180443494 (sub_180443494.c)
 *     sub_1804493F8 @ 0x1804493F8 (sub_1804493F8.c)
 *     sub_18047FED0 @ 0x18047FED0 (sub_18047FED0.c)
 *     sub_180480800 @ 0x180480800 (sub_180480800.c)
 *     sub_180480940 @ 0x180480940 (sub_180480940.c)
 *     sub_180480CB0 @ 0x180480CB0 (sub_180480CB0.c)
 *     sub_180494460 @ 0x180494460 (sub_180494460.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180204F88(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F94A0,
         &stru_1805F66B8,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v3 + 40LL))(
                   v3,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v4) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
