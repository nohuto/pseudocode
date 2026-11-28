/*
 * XREFs of sub_180338A70 @ 0x180338A70
 * Callers:
 *     sub_180338E8C @ 0x180338E8C (sub_180338E8C.c)
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180338A70(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)sub_18001D04C(*(_QWORD *)(a1 + 64), 0LL, (__int64)&stru_1805F46A0, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v3) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, _DWORD *, __int64 *))(*(_QWORD *)v3 + 24LL))(
             v3,
             0LL,
             &unk_1805FEDF0,
             dword_1805F3398,
             &v5) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      else
        v1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
