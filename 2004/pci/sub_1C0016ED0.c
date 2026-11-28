/*
 * XREFs of sub_1C0016ED0 @ 0x1C0016ED0
 * Callers:
 *     sub_1C00169B0 @ 0x1C00169B0 (sub_1C00169B0.c)
 *     sub_1C0016AEC @ 0x1C0016AEC (sub_1C0016AEC.c)
 *     sub_1C0016D00 @ 0x1C0016D00 (sub_1C0016D00.c)
 * Callees:
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0009BEC @ 0x1C0009BEC (sub_1C0009BEC.c)
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001ABF4 @ 0x1C001ABF4 (sub_1C001ABF4.c)
 */

__int64 __fastcall sub_1C0016ED0(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int8 v7[16]; // [rsp+20h] [rbp-158h] BYREF
  __m128 v8[17]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v7 = 0;
  sub_1C000FAC0(v8, 0, 0x104uLL);
  sub_1C000AB60(a1, v7, 4u, 2u);
  v2 = *(_WORD *)(a1 + 1080);
  v3 = a1 + 224;
  v4 = _bittest16(&v2, 2u) & ((v7[0] & 4) == 0);
  if ( (*(int (__fastcall **)(__int64, __m128 *))(*(_QWORD *)(a1 + 1432) + 8LL))(a1, v8) >= 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 48);
    if ( (unsigned __int8)sub_1C001ABF4(v5, v8, v3) )
    {
      if ( v4 )
      {
        *(_WORD *)v7 |= 4u;
        sub_1C000A2E0(a1, v7, 4u, 2u);
      }
      return 0LL;
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x400uLL);
  sub_1C0003840(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1432) + 16LL))(a1, v3);
  if ( !(_DWORD)result )
  {
    result = sub_1C000A13C(a1, a1 + 1080);
    if ( !(_DWORD)result )
    {
      sub_1C0009BEC(a1);
      return 0LL;
    }
  }
  return result;
}
