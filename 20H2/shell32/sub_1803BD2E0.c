/*
 * XREFs of sub_1803BD2E0 @ 0x1803BD2E0
 * Callers:
 *     sub_1803BDDF8 @ 0x1803BDDF8 (sub_1803BDDF8.c)
 *     sub_1803BF398 @ 0x1803BF398 (sub_1803BF398.c)
 * Callees:
 *     _o_floor @ 0x180112A00 (_o_floor.c)
 *     sub_1803BC06C @ 0x1803BC06C (sub_1803BC06C.c)
 *     sub_1803BC380 @ 0x1803BC380 (sub_1803BC380.c)
 *     sub_1803BCD54 @ 0x1803BCD54 (sub_1803BCD54.c)
 */

__int64 __fastcall sub_1803BD2E0(unsigned int a1, unsigned int *a2, int *a3, int a4)
{
  int v4; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // rdx
  int v13; // r15d
  __int64 v14; // rcx
  int v15; // ebp
  __int64 v16; // rdx
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v21; // [rsp+60h] [rbp+8h] BYREF

  v4 = -1;
  v21 = -1;
  v8 = a1;
  if ( a4 )
  {
    v9 = sub_1803BC06C(a1, (unsigned int *)&v21);
    v4 = v21;
    v8 = v9;
  }
  v10 = (int)((double (*)(void))o_floor)();
  v11 = (int)((double (*)(void))o_floor)();
  v12 = (unsigned int)((320 - v11 - v10) >> 31);
  LODWORD(v12) = (320 - v11 - v10) % 2;
  if ( v8 <= (320 - v11 - v10) / 2 )
  {
    v15 = (int)o_floor(2LL, v12);
    v16 = (unsigned int)((320 - v15 - v11) >> 31);
    if ( v8 <= (320 - v15 - v11) / 2 )
    {
      LODWORD(v16) = (320 - v15 - v11) % 2;
      v19 = (int)o_floor(v14, v16);
      if ( v8 > (320 - v19 - v15) / 2 )
      {
        *a2 = 4;
        v18 = 16;
        *a3 = 16;
        if ( !a4 )
          return (unsigned int)v8;
        v17 = 4;
        return (unsigned int)sub_1803BCD54(v17, v18);
      }
      if ( v8 <= (160 - v19) / 2 )
      {
        v17 = 8;
        v18 = 32;
      }
      else
      {
        v17 = 6;
        v18 = 48;
      }
    }
    else
    {
      v17 = 3;
      v18 = 16;
    }
    *a2 = v17;
    *a3 = v18;
    if ( !a4 )
      return (unsigned int)v8;
    return (unsigned int)sub_1803BCD54(v17, v18);
  }
  *a2 = 5;
  v13 = v8;
  if ( v8 <= 160 - v10 )
    v13 = 160 - v10;
  *a3 = sub_1803BC380(v13, v12, 160 - v10);
  if ( a4 )
  {
    v8 = v13;
    if ( v4 >= 0 && (unsigned __int64)v4 < 4 )
      *a3 = dword_1806D5B68[v4];
  }
  return (unsigned int)v8;
}
