/*
 * XREFs of sub_140038C6C @ 0x140038C6C
 * Callers:
 *     sub_140038CEC @ 0x140038CEC (sub_140038CEC.c)
 * Callees:
 *     sub_140038D68 @ 0x140038D68 (sub_140038D68.c)
 */

_BOOL8 __fastcall sub_140038C6C(int a1, __int64 a2, int a3, char a4, _BYTE *a5)
{
  _BYTE *v5; // rdi
  BOOL v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  v5 = a5;
  v8 = 0x80000000;
  v6 = a3 != 1;
  *a5 = a4;
  if ( (unsigned int)sub_140038D68(
                       __ROR4__(_byteswap_ulong(a1 ^ 0x74161A4E) ^ 0x8FB23D4F, 255) ^ 0x833EA8FF,
                       a2,
                       &v9,
                       &v8) )
  {
    if ( v9 )
      v6 = v9 != 1;
    if ( v8 != 0x80000000 )
      *v5 = v8;
  }
  return v6;
}
