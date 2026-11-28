/*
 * XREFs of sub_1800A1200 @ 0x1800A1200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022F0D4 @ 0x18022F0D4 (sub_18022F0D4.c)
 *     sub_18022F110 @ 0x18022F110 (sub_18022F110.c)
 *     sub_180232A08 @ 0x180232A08 (sub_180232A08.c)
 */

__int64 __fastcall sub_1800A1200(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3,
        __int64 a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  LPWSTR v6; // rbx
  wchar_t **v7; // rsi
  unsigned int v8; // r12d
  unsigned int v12; // r14d
  unsigned __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // edi
  __int64 v17; // rcx
  signed __int64 v18; // rdx
  WCHAR v19; // ax
  __int64 result; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  int *v23; // rbp
  unsigned __int64 v24; // rdi
  int i; // esi
  unsigned int *v27; // rax
  unsigned __int64 v28; // rdx
  LPCSTR *v29; // r14
  WCHAR *v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // eax
  HINSTANCE v33; // r14
  int v34; // r15d
  unsigned int v35; // ebp
  __int64 v36; // rax
  UINT v37; // edx
  int StringW; // eax
  __int64 v39; // rcx
  WCHAR v40; // ax
  LPWSTR v41; // rax
  const CHAR *v42; // rdx
  wchar_t *v43; // r8
  unsigned int v44; // [rsp+40h] [rbp-278h]
  unsigned int v45; // [rsp+48h] [rbp-270h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = lpBuffer;
  v7 = &off_180599170;
  v8 = 0;
  v12 = -2147024809;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    v13 = *(unsigned int *)(a1 + 160);
    if ( (unsigned __int64)a2 < v13 )
      goto LABEL_3;
    v21 = *(unsigned int *)(a1 + 164);
    if ( (unsigned __int64)a2 < v21 )
    {
      v31 = (_DWORD)a2 - v13;
    }
    else
    {
      v22 = *(unsigned int *)(a1 + 168);
      if ( (unsigned __int64)a2 < v22 )
      {
        v23 = *(int **)(a1 + 184);
        v24 = (unsigned int)((_DWORD)a2 - v21);
        v45 = v24;
        if ( !v23 )
          return v12;
        if ( (a3 & 4) != 0 )
          *lpBuffer = 0;
        else
          *(_BYTE *)lpBuffer = 0;
        for ( i = 0; i < *v23; ++i )
        {
          v27 = (unsigned int *)sub_1800A0920((__int64)v23, i);
          if ( v24 >= 0x10000 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, LPWSTR, unsigned int))(**(_QWORD **)v27 + 40LL))(
                    *(_QWORD *)v27,
                    v24,
                    a3,
                    a4,
                    lpBuffer,
                    cchBufferMax) )
            {
              if ( a3 )
              {
                if ( a3 == 4 && *lpBuffer )
                {
LABEL_63:
                  v12 = 0;
LABEL_38:
                  if ( a3 )
                  {
                    if ( a3 != 4 || *lpBuffer )
                      return v12;
                  }
                  else if ( *(_BYTE *)lpBuffer )
                  {
                    return v12;
                  }
                  return (unsigned int)-2147024809;
                }
              }
              else if ( *(_BYTE *)lpBuffer )
              {
                goto LABEL_63;
              }
            }
          }
          else
          {
            v28 = v27[2];
            if ( v24 >= v28 && v24 < v27[3] )
            {
              v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, LPWSTR, unsigned int))(**(_QWORD **)v27 + 40LL))(
                      *(_QWORD *)v27,
                      v24 - v28,
                      a3,
                      a4,
                      lpBuffer,
                      cchBufferMax);
              break;
            }
          }
        }
        if ( (v12 & 0x80000000) == 0 )
          goto LABEL_38;
        return v12;
      }
      if ( (unsigned __int64)a2 >= *(unsigned int *)(a1 + 172) )
        return v12;
      v31 = (_DWORD)a2 - v22;
    }
    v45 = v31;
LABEL_69:
    switch ( a3 )
    {
      case 0u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, LPWSTR))(**(_QWORD **)(a1 + 104)
                                                                                             + 24LL))(
                *(_QWORD *)(a1 + 104),
                *(_QWORD *)(a1 + 136),
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 112),
                16,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 1u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, LPWSTR))(**(_QWORD **)(a1 + 104)
                                                                                             + 24LL))(
                *(_QWORD *)(a1 + 104),
                *(_QWORD *)(a1 + 136),
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 112),
                5,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 2u:
      case 6u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104)
                                                                                             + 24LL))(
                *(_QWORD *)(a1 + 104),
                *(_QWORD *)(a1 + 136),
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 112),
                9,
                v31,
                0LL);
        break;
      case 4u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, LPWSTR))(**(_QWORD **)(a1 + 104)
                                                                                             + 24LL))(
                *(_QWORD *)(a1 + 104),
                *(_QWORD *)(a1 + 136),
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 112),
                15,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 5u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, LPWSTR))(**(_QWORD **)(a1 + 104)
                                                                                             + 24LL))(
                *(_QWORD *)(a1 + 104),
                *(_QWORD *)(a1 + 136),
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 112),
                11,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      default:
        return (unsigned int)-2147467263;
    }
    v12 = v32;
    if ( v32 == 1 )
    {
      v12 = sub_18022F110(v45, &v45);
      if ( (v12 & 0x80000000) == 0 )
      {
LABEL_3:
        if ( a3 == 4 || !a3 )
        {
          if ( (unsigned __int64)a2 >= 0x10000 )
          {
            if ( (a3 & 4) != 0 )
            {
              while ( !*v7 || StrCmpICW(a2, *v7) )
              {
                v7 += 3;
                if ( *((_DWORD *)v7 + 4) == -1 )
                  goto LABEL_114;
              }
            }
            else
            {
              while ( 1 )
              {
                v42 = (const CHAR *)v7[1];
                if ( v42 )
                {
                  if ( !StrCmpICA((LPCSTR)a2, v42) )
                    break;
                }
                v7 += 3;
                if ( *((_DWORD *)v7 + 4) == -1 )
                {
LABEL_114:
                  v7 = 0LL;
                  break;
                }
              }
            }
          }
          else
          {
            v14 = 17;
            while ( v14 != (_DWORD)a2 )
            {
              v14 = *((_DWORD *)v7 + 10);
              v7 += 3;
              if ( v14 == -1 )
                goto LABEL_114;
            }
          }
          if ( (a3 & 4) != 0 )
          {
            if ( v7 && (v15 = *v7) != 0LL )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              v15 = &pszStart;
            }
            v17 = cchBufferMax;
            if ( (unsigned __int64)cchBufferMax - 1 > 0x7FFFFFFE )
            {
              if ( cchBufferMax )
                *lpBuffer = 0;
            }
            else
            {
              v18 = (char *)v15 - (char *)lpBuffer;
              while ( 2147483646LL - cchBufferMax + v17 )
              {
                v19 = *(LPWSTR)((char *)v6 + v18);
                if ( !v19 )
                  break;
                *v6++ = v19;
                if ( !--v17 )
                  goto LABEL_116;
              }
              if ( v17 )
                goto LABEL_20;
LABEL_116:
              --v6;
LABEL_20:
              *v6 = 0;
            }
          }
          else
          {
            if ( v7 && (v43 = v7[1]) != 0LL )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              v43 = (wchar_t *)&unk_180603A08;
            }
            sub_1800B674C(lpBuffer, cchBufferMax, v43);
          }
          if ( !v16 )
            return (unsigned int)-2147467259;
          return v8;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 2 )
          {
LABEL_85:
            LOBYTE(v8) = sub_18001C0D4(a2, a3 & 4, (__int64)&off_180599170) == 0;
            return v8;
          }
          if ( a3 != 5 )
          {
            if ( a3 != 6 )
              return 2147500033LL;
            goto LABEL_85;
          }
        }
        v33 = hInstance;
        v34 = a3 & 4;
        v35 = -2147467259;
        v36 = sub_18001C0D4(a2, v34, (__int64)&off_180599170);
        if ( v36 )
        {
          v37 = *(_DWORD *)(v36 + 20);
          if ( v37 )
          {
            if ( v34 )
              StringW = LoadStringW(v33, v37, lpBuffer, cchBufferMax);
            else
              StringW = LoadStringA(v33, v37, (LPSTR)lpBuffer, cchBufferMax);
            if ( StringW )
              return 0;
            v35 = -2147024882;
          }
        }
        if ( v34 )
        {
          v39 = cchBufferMax;
          if ( (unsigned __int64)cchBufferMax - 1 > 0x7FFFFFFE )
          {
            if ( cchBufferMax )
              *lpBuffer = 0;
          }
          else
          {
            do
            {
              if ( !(2147483646LL - cchBufferMax + v39) )
                break;
              v40 = *(LPWSTR)((char *)v6 + (char *)&pszStart - (char *)lpBuffer);
              if ( !v40 )
                break;
              *v6++ = v40;
              --v39;
            }
            while ( v39 );
            v41 = v6 - 1;
            if ( v39 )
              v41 = v6;
            *v41 = 0;
          }
        }
        else
        {
          sub_1800B674C(lpBuffer, cchBufferMax, &unk_180603A08);
        }
        return v35;
      }
    }
    return v12;
  }
  result = sub_180232A08(*(_QWORD *)(a1 + 184), (_DWORD)a2, a3, a4, (__int64)lpBuffer, cchBufferMax);
  if ( (_DWORD)result )
  {
    v44 = 0;
    v29 = (LPCSTR *)&off_180599178;
    do
    {
      if ( !StrCmpICW(a2, (LPCWSTR)*(v29 - 1)) || !StrCmpICA((LPCSTR)a2, *v29) )
      {
        sub_18022F0D4(LODWORD((&off_180599170)[3 * (int)v44 + 1]), &v45);
        goto LABEL_55;
      }
      v29 += 3;
      ++v44;
    }
    while ( v44 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v30 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v30 = pwszDst;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**(_QWORD **)(a1 + 104)
                                                                                             + 24LL))(
           *(_QWORD *)(a1 + 104),
           *(_QWORD *)(a1 + 136),
           *(_QWORD *)(a1 + 144),
           *(_QWORD *)(a1 + 112),
           13,
           &v45,
           v30) < 0 )
      return 2147942487LL;
LABEL_55:
    v31 = v45;
    goto LABEL_69;
  }
  return result;
}
