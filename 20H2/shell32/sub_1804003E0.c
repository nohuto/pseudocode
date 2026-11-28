/*
 * XREFs of sub_1804003E0 @ 0x1804003E0
 * Callers:
 *     sub_1804004F0 @ 0x1804004F0 (sub_1804004F0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18022E99C @ 0x18022E99C (sub_18022E99C.c)
 *     sub_1804020FC @ 0x1804020FC (sub_1804020FC.c)
 */

char __fastcall sub_1804003E0(__int64 a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a1 = &off_1805C51F8;
  v2 = sub_1804020FC(a1, sub_1803FFBD0);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = *(_DWORD *)(a1 + 24);
      v9 = *(_DWORD *)(a1 + 16);
      LOBYTE(v2) = sub_18022E99C(v4, byte_18061A15B, v5, v6, (__int64)&v9, (__int64)&v8);
    }
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return v2;
}
