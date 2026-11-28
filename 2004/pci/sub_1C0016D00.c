/*
 * XREFs of sub_1C0016D00 @ 0x1C0016D00
 * Callers:
 *     sub_1C0016AEC @ 0x1C0016AEC (sub_1C0016AEC.c)
 *     sub_1C0017060 @ 0x1C0017060 (sub_1C0017060.c)
 * Callees:
 *     sub_1C0004F34 @ 0x1C0004F34 (sub_1C0004F34.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0016ED0 @ 0x1C0016ED0 (sub_1C0016ED0.c)
 *     sub_1C001ABF4 @ 0x1C001ABF4 (sub_1C001ABF4.c)
 */

__int64 __fastcall sub_1C0016D00(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  char v7; // r12
  char v8; // r14
  unsigned int v10; // r8d
  __int64 v11; // rax
  char v12; // si
  __int64 v13; // rcx
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __m128 v16[17]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = 0;
  *(_WORD *)v14 = 0;
  v15 = 0LL;
  sub_1C000FAC0(v16, 0, 0x104uLL);
  v7 = 0;
  v8 = 0;
  if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1400) & 4) != 0
    || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
    || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
  {
    v8 = 1;
  }
  else if ( !a3 && a2 == 4 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 51) )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v15, *(unsigned __int8 *)(a1 + 51), 8u);
    if ( (v15 & 0x300000000LL) != 0 )
    {
      if ( !v8 )
        return 0LL;
      v10 = *(unsigned __int8 *)(a1 + 51) + 4;
      WORD2(v15) &= 0xFFFCu;
      v7 = 1;
      sub_1C000A2E0(a1, (unsigned __int8 *)&v15 + 4, v10, 2u);
      v11 = *(int *)(a1 + 1096);
      *(_BYTE *)(a1 + 1284) = 100;
      *(_DWORD *)(a1 + 1108) = dword_1C002AFF0[4 * v11 - 4];
      sub_1C0004F34(a1, 1);
    }
  }
  if ( v8 || (sub_1C000AB60(a1, v14, 4u, 2u), v12 = 0, (v14[0] & 3) != 0) )
  {
    if ( v7
      || a3
      || (v12 = 0, (*(int (__fastcall **)(__int64, __m128 *))(*(_QWORD *)(a1 + 1432) + 8LL))(a1, v16) >= 0)
      && (LOBYTE(v13) = *(_BYTE *)(a1 + 48), !(unsigned __int8)sub_1C001ABF4(v13, v16, a1 + 224)) )
    {
      v12 = 1;
    }
  }
  if ( (*(_BYTE *)(a1 + 1424) & 0x40) == 0 )
  {
    if ( v12 )
      return (unsigned int)sub_1C0016ED0(a1);
  }
  return v6;
}
