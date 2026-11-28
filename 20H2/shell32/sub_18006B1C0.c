/*
 * XREFs of sub_18006B1C0 @ 0x18006B1C0
 * Callers:
 *     sub_18006B120 @ 0x18006B120 (sub_18006B120.c)
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 * Callees:
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_18006B450 @ 0x18006B450 (sub_18006B450.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006B1C0(__int64 a1, int a2, int a3)
{
  int v3; // esi
  int v4; // r15d
  int v8; // ebx
  int v9; // r14d
  int v10; // ebp
  int *v11; // rax
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  int v15; // r12d
  _DWORD *v16; // rbx
  int v17; // eax
  __int128 *v18; // rax
  int v19; // [rsp+20h] [rbp-68h]
  int v21; // [rsp+28h] [rbp-60h]
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0;
  v4 = a3;
  if ( *(_DWORD *)(a1 + 184) != a2 || *(_DWORD *)(a1 + 188) != a3 )
  {
    v8 = a3 - a2 + 1;
    if ( a3 - a2 == -1 )
    {
      sub_18006B3D8(a1);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 888) )
        v9 = sub_1800656F4(*(_QWORD *)(a1 + 880)) - 1;
      else
        v9 = a3;
      v10 = 0;
      if ( a2 - v8 / 3 >= 0 )
        v10 = a2 - v8 / 3;
      v11 = *(int **)(a1 + 160);
      v21 = v10;
      if ( v9 >= v8 + v8 / 3 + a2 )
        v9 = v8 + v8 / 3 + a2;
      v12 = v9 - v10 + 1;
      if ( v11 )
        v13 = *v11;
      else
        v13 = 0;
      v14 = *(_DWORD *)(a1 + 168);
      v19 = v14 + v13 - 1;
      if ( v11 )
        v15 = *v11;
      else
        v15 = 0;
      if ( v15 && v12 == v15 && v10 == v14 )
        goto LABEL_27;
      v16 = sub_180069C30(16, v12);
      if ( !v16 )
        return (unsigned int)-2147024882;
      do
      {
        if ( v10 > v9 )
          break;
        v22 = 0LL;
        if ( v15 )
        {
          v17 = *(_DWORD *)(a1 + 168);
          if ( v10 >= v17 && v10 <= v19 )
          {
            v18 = (__int128 *)sub_1800A0920(*(_QWORD *)(a1 + 160), (unsigned int)(v10 - v17));
            v22 = *v18;
            *v18 = 0LL;
          }
        }
        if ( (unsigned int)sub_1800A25B0(v16, 0x7FFFFFFFLL, &v22) == -1 )
        {
          v3 = -2147024882;
          sub_18006B450(&v22, 0LL);
        }
        else
        {
          v3 = 0;
        }
        ++v10;
      }
      while ( v3 >= 0 );
      v4 = a3;
      if ( v3 >= 0 )
      {
        sub_18006B3D8(a1);
        *(_DWORD *)(a1 + 168) = v21;
        *(_QWORD *)(a1 + 160) = v16;
        v16 = 0LL;
      }
      if ( v16 )
        sub_1800A75B0(v16);
    }
    if ( v3 < 0 )
      return (unsigned int)v3;
LABEL_27:
    *(_DWORD *)(a1 + 184) = a2;
    *(_DWORD *)(a1 + 188) = v4;
  }
  return (unsigned int)v3;
}
