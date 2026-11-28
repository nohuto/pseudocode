/*
 * XREFs of sub_1400054F4 @ 0x1400054F4
 * Callers:
 *     sub_14000482C @ 0x14000482C (sub_14000482C.c)
 * Callees:
 *     sub_1400056C8 @ 0x1400056C8 (sub_1400056C8.c)
 *     sub_140005C24 @ 0x140005C24 (sub_140005C24.c)
 *     sub_14000983C @ 0x14000983C (sub_14000983C.c)
 */

__int64 __fastcall sub_1400054F4(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // esi
  unsigned int v3; // eax
  unsigned int v4; // edi
  __int64 (__fastcall *v5)(); // rdx
  unsigned __int64 v6; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v8) = a1;
  v1 = dword_1400AB37C & 3;
  v2 = v1;
  if ( (dword_1400AB37C & 3) == 0 || (dword_1400AB37C & 0x30) == 0 )
  {
    v8 = 0;
    v3 = sub_140005C24(a1, &v8, &v9);
    v4 = ((unsigned int)dword_1400AB37C >> 2) & 1;
    if ( !v1 )
    {
      v4 = v9;
      v2 = v3;
    }
    sub_1400056C8(&byte_1400AA3B0, &dword_1400AB37C);
    if ( v1 )
    {
      v6 = v8;
      v5 = sub_140052B30;
    }
    else
    {
      v5 = sub_140009C20;
      v6 = v2 | (v4 << 16) | (unsigned __int64)(unsigned int)(v8 << 8);
    }
    sub_14000983C(&dword_1400AB37C, v5, v6);
  }
  return v2;
}
