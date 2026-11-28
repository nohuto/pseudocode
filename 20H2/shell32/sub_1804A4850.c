/*
 * XREFs of sub_1804A4850 @ 0x1804A4850
 * Callers:
 *     sub_1804A4C50 @ 0x1804A4C50 (sub_1804A4C50.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 */

__int64 __fastcall sub_1804A4850(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806230D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v5 = sub_1800D5178((__int64 *)(a1 + 40), &stru_1805F6608, (LPVOID *)(a1 + 32), 1);
    if ( !v5 )
    {
      v5 = sub_1804A3144(a1);
      if ( (**(int (__fastcall ***)(_QWORD, void *, _QWORD *))*v4)(*v4, &unk_180600108, v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9[0] + 56LL))(
          v9[0],
          v5,
          0LL,
          *(unsigned int *)(a1 + 48));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      *v4 = 0LL;
    }
  }
  else
  {
    v5 = -2147467259;
  }
  sub_1800BBBD0(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180621AB0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return v5;
}
