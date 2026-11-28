/*
 * XREFs of sub_1802934BC @ 0x1802934BC
 * Callers:
 *     sub_1802921C8 @ 0x1802921C8 (sub_1802921C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802934BC(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v4[8]; // [rsp+58h] [rbp-30h] BYREF
  __int128 v5; // [rsp+60h] [rbp-28h] BYREF
  __int64 v6; // [rsp+70h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 56) && *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0;
          !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 32LL))(
             *(_QWORD *)(a1 + 56),
             i,
             v4);
          ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 48) + 80LL))(
             *(_QWORD *)(a1 + 48),
             0LL,
             v4,
             0LL,
             0LL,
             0,
             &stru_1805F4710,
             &v3) >= 0 )
      {
        v6 = 0LL;
        v5 = 0LL;
        (*(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v3 + 48LL))(v3, a1 + 108, &v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
}
