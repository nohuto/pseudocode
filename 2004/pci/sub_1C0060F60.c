/*
 * XREFs of sub_1C0060F60 @ 0x1C0060F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C003E2E8 @ 0x1C003E2E8 (sub_1C003E2E8.c)
 *     sub_1C00666F8 @ 0x1C00666F8 (sub_1C00666F8.c)
 */

__int64 __fastcall sub_1C0060F60(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+2Ch] [rbp-1Ch]

  v3 = *(_DWORD *)(a1 + 48);
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v5 = *(_QWORD *)(a3 + 208);
  if ( v5 && *(_BYTE *)(v5 + 209) )
  {
    result = sub_1C0007FC0(*(_QWORD *)(a3 + 144), *(_DWORD *)(a3 + 32), (__int64)&v7);
    v3 = result;
    if ( (int)result < 0 )
      return result;
    if ( sub_1C000AEF0(a3, (__int64)&v7) || (_WORD)v7 == 0xFFFF )
      v3 = sub_1C00666F8(*(_QWORD *)(a3 + 208));
  }
  sub_1C003E2E8(a3);
  return v3;
}
