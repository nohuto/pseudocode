/*
 * XREFs of sub_180344EA8 @ 0x180344EA8
 * Callers:
 *     sub_180343958 @ 0x180343958 (sub_180343958.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803448C8 @ 0x1803448C8 (sub_1803448C8.c)
 */

__int64 __fastcall sub_180344EA8(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( (**a2)(a2, &stru_1805F69D8, &v7) >= 0 )
  {
    if ( (int)sub_1803448C8(v3, v7, v4, (__int64)&v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &unk_1805F4668,
             &unk_18060E208,
             &v8) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
