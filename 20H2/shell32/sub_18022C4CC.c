/*
 * XREFs of sub_18022C4CC @ 0x18022C4CC
 * Callers:
 *     SHSetLocalizedName @ 0x18022E680 (SHSetLocalizedName.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021D614 @ 0x18021D614 (sub_18021D614.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022C4CC(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18064F8D8,
         &unk_180629CA8,
         &v8);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
    v5 = v6;
    if ( v6 < 0 )
      sub_18021D614((__int64)L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n", (unsigned int)v6);
  }
  sub_1800E2310(&v8);
  return (unsigned int)v5;
}
