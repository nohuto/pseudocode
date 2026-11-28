/*
 * XREFs of sub_140005480 @ 0x140005480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400055A8 @ 0x1400055A8 (sub_1400055A8.c)
 */

__int64 __fastcall sub_140005480(unsigned int a1, unsigned int a2, __int64 a3)
{
  char v3; // al
  unsigned int v4; // ecx
  unsigned int v5; // edx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = (a2 & 0xFFFFFF7F) - 2 <= 1;
  v7[0] = 0LL;
  v7[1] = 0LL;
  v8 = 0LL;
  v3 = sub_1400055A8(v7, a1, a3, (a2 >> 7) & 1);
  v4 = 0;
  if ( v3 )
    v4 = v7[0];
  v5 = v4 | 0x80;
  if ( !(_DWORD)v8 )
    v5 = v4;
  result = v5 | 0x40;
  if ( !HIDWORD(v8) )
    return v5;
  return result;
}
