/*
 * XREFs of sub_180202230 @ 0x180202230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180203924 @ 0x180203924 (sub_180203924.c)
 */

__int64 __fastcall sub_180202230(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( !*(_DWORD *)(a1 + 124)
      && ((unsigned int)sub_180203924(a1 - 8) || *(_DWORD *)(a1 + 160) || *(_DWORD *)(a1 + 156)) )
    {
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v3, &stru_180620E40, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)*v1 + 32LL))(
        *v1,
        *(unsigned int *)(a1 + 36),
        a1 + 104,
        *(unsigned int *)(a1 + 160));
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 40LL))(*v1, *(unsigned int *)(a1 + 36));
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 56LL))(*v1, *(unsigned int *)(a1 + 36));
    sub_1800444F8(v1);
  }
  return 0LL;
}
