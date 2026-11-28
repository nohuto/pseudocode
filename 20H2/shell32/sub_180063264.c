/*
 * XREFs of sub_180063264 @ 0x180063264
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     sub_180090C0C @ 0x180090C0C (sub_180090C0C.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 sub_180063264(_DWORD *a1, unsigned __int8 a2, __int64 a3, ...)
{
  __int64 v3; // r8
  int v4; // edi
  int v5; // ebx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+54h] [rbp+Ch]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  LODWORD(v3) = *a1;
  v4 = a2;
  v5 = (int)a1;
  if ( (*a1 & 2) == 0 )
  {
    v3 = *(_QWORD *)sub_180090C0C(a1, (__int64 *)va);
    v9 = v3;
  }
  v7 = 2;
  BYTE4(v9) = 3;
  v8 = WORD2(v9);
  LODWORD(v9) = 2;
  return sub_18011D9F8(
           v5 + 8,
           14169402,
           ((unsigned int)v3 >> 8) & 1,
           ((unsigned int)v3 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
