/*
 * XREFs of sub_1804F0AF0 @ 0x1804F0AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1050 @ 0x1800D1050 (sub_1800D1050.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022FAA0 @ 0x18022FAA0 (sub_18022FAA0.c)
 *     sub_1804F0A70 @ 0x1804F0A70 (sub_1804F0A70.c)
 */

__int64 __fastcall sub_1804F0AF0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1800D1050() || (unsigned int)sub_18022FAA0(a1, a2, a3) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = sub_1804F0A70(a1 - 8, (__int64)&stru_1805F4700, (_QWORD *)(a1 + 64));
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(
             *(_QWORD *)(a1 + 64),
             0LL,
             &unk_1805F4668,
             &stru_1805FEB68,
             a1 + 56);
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), v9) < 0
          || (v7 = 1, (v9[0] & 1) == 0) )
        {
          v7 = 0;
        }
        *(_DWORD *)(a1 + 48) = v7;
      }
    }
  }
  return (unsigned int)v6;
}
