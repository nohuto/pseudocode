/*
 * XREFs of sub_14006925C @ 0x14006925C
 * Callers:
 *     sub_14002C240 @ 0x14002C240 (sub_14002C240.c)
 * Callees:
 *     sub_1400056C8 @ 0x1400056C8 (sub_1400056C8.c)
 *     sub_14000983C @ 0x14000983C (sub_14000983C.c)
 *     sub_140069318 @ 0x140069318 (sub_140069318.c)
 */

__int64 __fastcall sub_14006925C(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // esi
  unsigned int v3; // eax
  unsigned int v4; // edi
  unsigned int (__fastcall *v5)(volatile signed __int32 *, __int64); // rdx
  unsigned __int64 v6; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v8) = a1;
  v1 = dword_1400AB378 & 3;
  v2 = v1;
  if ( (dword_1400AB378 & 3) == 0 || (dword_1400AB378 & 0x30) == 0 )
  {
    v8 = 0;
    v3 = sub_140069318(a1, &v8, &v9);
    v4 = ((unsigned int)dword_1400AB378 >> 2) & 1;
    if ( !v1 )
    {
      v4 = v9;
      v2 = v3;
    }
    sub_1400056C8((__int64)&byte_1400AA3B0, (__int64)&dword_1400AB378, 0);
    if ( v1 )
    {
      v6 = v8;
      v5 = (unsigned int (__fastcall *)(volatile signed __int32 *, __int64))sub_140052B30;
    }
    else
    {
      v5 = (unsigned int (__fastcall *)(volatile signed __int32 *, __int64))sub_140009C20;
      v6 = v2 | (v4 << 16) | (unsigned __int64)(unsigned int)(v8 << 8);
    }
    sub_14000983C(&dword_1400AB378, v5, v6);
  }
  return v2;
}
