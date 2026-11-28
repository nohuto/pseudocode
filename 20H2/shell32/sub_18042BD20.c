/*
 * XREFs of sub_18042BD20 @ 0x18042BD20
 * Callers:
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006E114 @ 0x18006E114 (sub_18006E114.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042AA44 @ 0x18042AA44 (sub_18042AA44.c)
 *     sub_18042BC5C @ 0x18042BC5C (sub_18042BC5C.c)
 *     sub_18042C774 @ 0x18042C774 (sub_18042C774.c)
 */

__int64 __fastcall sub_18042BD20(__int64 a1, int a2, __int64 a3, int *a4)
{
  unsigned __int64 v4; // r15
  int v7; // esi
  __int64 v8; // rbp
  unsigned int v9; // esi
  _DWORD *v10; // rbx
  int v11; // edx
  int v12; // r9d
  _DWORD *v13; // r8
  signed __int64 v14; // rcx
  int *v15; // r9
  unsigned __int64 v16; // r10
  int v17; // eax
  int v18; // eax
  signed int v19; // r15d
  unsigned int v20; // r11d
  __int64 v21; // rsi
  signed int v22; // eax
  signed int v23; // r11d
  unsigned int v25; // [rsp+24h] [rbp-44h]
  LPVOID v26; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  v25 = HIDWORD(a3);
  *(_QWORD *)a4 = a3;
  v7 = a3;
  v8 = a2;
  sub_18042AA44(&v26, a2);
  if ( !v26 )
  {
    v9 = -2147024882;
    sub_18006CA9C((int)retaddr, 382, (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h", -2147024882);
    return v9;
  }
  sub_18042AA44(&pv, v4);
  v10 = pv;
  if ( pv )
  {
    if ( (int)v4 > 0 )
    {
      v13 = (_DWORD *)(a1 + 12);
      v14 = (_BYTE *)v26 - (_BYTE *)pv;
      v15 = (int *)pv;
      v16 = v4;
      do
      {
        *(int *)((char *)v15 + v14) = 96 * (*(v13 - 1) - *(v13 - 3)) / v13[1];
        v17 = *v13 - *(v13 - 2);
        v13 += 5;
        *v15++ = 96 * v17 / *(v13 - 4);
        --v16;
      }
      while ( v16 );
    }
    v18 = sub_18042BC5C(v26, v4, v7, a4);
    v9 = v18;
    if ( v18 >= 0 )
    {
      v19 = sub_18042C774(v10, (unsigned int)v4, v25);
      v20 = v25;
      if ( v8 > 0 )
      {
        v21 = 0LL;
        while ( 1 )
        {
          v22 = sub_18006E114(v10[v21], v25);
          if ( v22 > v19 )
            break;
          if ( v22 <= v23 )
            v22 = v23;
          ++v21;
          v20 = v22;
          if ( v21 >= v8 )
            goto LABEL_19;
        }
        v20 = v19;
      }
LABEL_19:
      a4[1] = v20;
      v9 = 0;
      goto LABEL_20;
    }
    v12 = v18;
    v11 = 392;
  }
  else
  {
    v9 = -2147024882;
    v11 = 384;
    v12 = -2147024882;
  }
  sub_18006CA9C((int)retaddr, v11, (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h", v12);
LABEL_20:
  if ( v10 )
    CoTaskMemFree(v10);
  CoTaskMemFree(v26);
  return v9;
}
