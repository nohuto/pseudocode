/*
 * XREFs of sub_18033B58C @ 0x18033B58C
 * Callers:
 *     sub_18033AFC0 @ 0x18033AFC0 (sub_18033AFC0.c)
 *     sub_180510E04 @ 0x180510E04 (sub_180510E04.c)
 * Callees:
 *     sub_1800861A0 @ 0x1800861A0 (sub_1800861A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033B58C(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (unsigned int)sub_1800861A0(a1)
    && (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F94A0,
         &stru_1805F66B8,
         &v4) >= 0 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v4 + 40LL))(
                   v4,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v5) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
