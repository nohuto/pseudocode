/*
 * XREFs of sub_1C006BE30 @ 0x1C006BE30
 * Callers:
 *     sub_1C006B5B8 @ 0x1C006B5B8 (sub_1C006B5B8.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C006BD4C @ 0x1C006BD4C (sub_1C006BD4C.c)
 */

__int64 __fastcall sub_1C006BE30(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // edi
  __int64 v9; // r8
  int Default; // eax
  int v11; // edx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // ebx
  char *v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  if ( !v4 )
    return (unsigned int)-1073741811;
  v5 = *(_QWORD *)(a1 + 40);
  if ( !v5 )
    return (unsigned int)-1073741275;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  if ( !v6 )
    return (unsigned int)-1073741275;
  v8 = sub_1C006BD4C(*(unsigned __int16 **)(a1 + 40), a2, (unsigned __int16 **)&v16);
  if ( v8 >= 0 )
  {
    if ( v16 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&v16[2 * v12] );
      v13 = *(_DWORD *)(a1 + 32);
      do
        ++v3;
      while ( *(_WORD *)&v16[2 * v3] );
      v14 = v13 - 2 * v3 - 2;
      sub_1C000F800(
        v16,
        &v16[2 * (unsigned int)v12 + 2],
        v13 - 2 * (unsigned int)((__int64)&v16[2 * (unsigned int)v12 + 2 - v5] >> 1));
      *(_DWORD *)(a1 + 32) = v14;
      return (unsigned int)v8;
    }
    return (unsigned int)-1073741275;
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    Default = imp_WppRecorderLogGetDefault(off_1C0034008, v7, v9);
    LOBYTE(v11) = 2;
    sub_1C0005CB8(Default, v11, 1, 13, (__int64)&unk_1C002CB18, v8);
  }
  return (unsigned int)v8;
}
