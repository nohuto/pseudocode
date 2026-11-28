/*
 * XREFs of sub_1804A13E4 @ 0x1804A13E4
 * Callers:
 *     sub_1804A0F90 @ 0x1804A0F90 (sub_1804A0F90.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A13E4(__int64 a1, __int16 a2)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( (unsigned int)(GetMessageTime() - *(_DWORD *)(a1 + 32)) > 0x3E8 )
  {
    sub_1800B14A0(a1 + 8);
    v3 = 1;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_180621580, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  *(_DWORD *)(a1 + 32) = GetMessageTime();
  result = sub_18010CFD4((_QWORD *)(a1 + 8), (__int64)&v8, 1uLL);
  if ( (int)result >= 0 )
    return v3 == 0;
  return result;
}
