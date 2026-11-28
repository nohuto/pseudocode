/*
 * XREFs of sub_18003F938 @ 0x18003F938
 * Callers:
 *     sub_180019874 @ 0x180019874 (sub_180019874.c)
 *     SHELL32_777 @ 0x18001AEE0 (SHELL32_777.c)
 *     sub_18005F44C @ 0x18005F44C (sub_18005F44C.c)
 *     sub_180062378 @ 0x180062378 (sub_180062378.c)
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1803BB940 @ 0x1803BB940 (sub_1803BB940.c)
 *     sub_18044C870 @ 0x18044C870 (sub_18044C870.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003F938(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = (**a1)(a1, &unk_1805F3F98, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &unk_1805F3E60, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 131097LL, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
