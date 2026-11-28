/*
 * XREFs of sub_1C0064354 @ 0x1C0064354
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0063D0C @ 0x1C0063D0C (sub_1C0063D0C.c)
 *     sub_1C0064584 @ 0x1C0064584 (sub_1C0064584.c)
 *     sub_1C0064D1C @ 0x1C0064D1C (sub_1C0064D1C.c)
 *     sub_1C006B2F0 @ 0x1C006B2F0 (sub_1C006B2F0.c)
 */

__int64 __fastcall sub_1C0064354(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  _DWORD v7[4]; // [rsp+28h] [rbp-39h] BYREF
  __m128 v8[2]; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int8 v9[48]; // [rsp+58h] [rbp-9h] BYREF
  _OWORD v10[2]; // [rsp+88h] [rbp+27h] BYREF
  int v11; // [rsp+A8h] [rbp+47h]

  v1 = a1 + 1576;
  v7[0] = 0;
  v11 = 0;
  memset(v10, 0, sizeof(v10));
  result = (__int64)sub_1C000FAC0((__m128 *)(a1 + 1576), 0, 0xE8uLL);
  if ( *(_BYTE *)(a1 + 61) )
  {
    if ( *(_BYTE *)(a1 + 48) == 1 )
    {
      v4 = *(_QWORD *)(a1 + 144);
      if ( (*(_DWORD *)(v4 + 1200) & 1) != 0 || (result = sub_1C0063D0C(v4, 0LL), (int)result >= 0) )
      {
        sub_1C000AB60(a1, (unsigned __int8 *)v10, *(unsigned __int8 *)(a1 + 61), 0x24u);
        v5 = DWORD1(v10[0]);
        v6 = 0;
        *(_QWORD *)v1 = a1;
        result = *(_QWORD *)(a1 + 144) + 1008LL;
        *(_QWORD *)(v1 + 8) = result;
        if ( (v5 & 1) != 0 )
        {
          result = ((unsigned int)v5 >> 8) & 7;
          if ( (((unsigned int)v5 >> 8) & 7) != 0 && (_DWORD)result != 2 && (_DWORD)result != 5 )
            return result;
          if ( (_DWORD)result )
          {
            if ( (_DWORD)result == 2 )
              v6 = 3;
          }
          else
          {
            v6 = 5;
          }
          v6 = (v6 << 8) | 0x51;
        }
        if ( (v5 & 2) != 0 )
        {
          LOBYTE(v5) = 1;
          result = sub_1C0064584(v5, v1, v7);
          if ( (int)result < 0 )
            return result;
          LOBYTE(v5) = BYTE4(v10[0]);
          result = DWORD1(v10[0]) & 0x70000;
          if ( (unsigned int)result > 0x40000 )
            return result;
          result = ((v7[0] & 0xF) << 16) | 0x8002u;
          v6 |= result;
        }
        if ( (v5 & 4) == 0 )
          goto LABEL_22;
        result = sub_1C0064584(0LL, v1, v7);
        if ( (int)result >= 0 )
        {
          result = DWORD1(v10[0]) & 0x7000000;
          if ( (unsigned int)result <= 0x5000000 )
          {
            result = ((v7[0] & 0xF) << 24) | 0x800004u;
            v6 |= result;
LABEL_22:
            if ( (v6 & 7) != 0 )
            {
              *(_DWORD *)(v1 + 60) = v6;
              sub_1C000AB60(a1, (unsigned __int8 *)(v1 + 16), *(unsigned __int8 *)(a1 + 61), 0x24u);
              sub_1C0064D1C(1LL, v1 + 64);
              sub_1C0064D1C(2LL, v1 + 120);
              sub_1C0064D1C(3LL, v1 + 176);
              sub_1C006B2F0(a1);
              sub_1C000FAC0(v8, 0, 0x48uLL);
              sub_1C000A2E0(a1, v9, 0x20u, 0x10u);
              result = 0x20000000000LL;
              _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x20000000000uLL);
              *(_DWORD *)(v1 + 52) |= 1u;
            }
          }
        }
      }
    }
  }
  return result;
}
