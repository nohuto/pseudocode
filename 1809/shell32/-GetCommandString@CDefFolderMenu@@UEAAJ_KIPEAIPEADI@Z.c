/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800A89D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001561C (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800B0474 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180206F60 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x180206F9C (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 *     HDXA_GetCommandString @ 0x18020AC58 (HDXA_GetCommandString.c)
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  wchar_t **v6; // rdi
  char *v7; // rbx
  unsigned int v8; // r13d
  unsigned int v12; // r15d
  unsigned __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 result; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdi
  struct _DSA *v24; // rsi
  int i; // r14d
  unsigned int *ItemPtr; // rax
  unsigned __int64 v27; // rdx
  LPCSTR *v28; // r15
  WCHAR *v29; // rdx
  unsigned int v30; // r9d
  unsigned int v31; // eax
  HINSTANCE v32; // r15
  int v33; // ebp
  unsigned int v34; // r14d
  const struct ICIVERBTOIDMAP *v35; // rax
  UINT v36; // edx
  int StringW; // eax
  __int64 v38; // rcx
  __int16 v39; // ax
  char *v40; // rax
  const CHAR *v41; // rdx
  const char *v42; // r8
  unsigned int v44; // [rsp+40h] [rbp-278h]
  unsigned int v45; // [rsp+48h] [rbp-270h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = &off_18056DA30;
  v7 = lpBuffer;
  v8 = 0;
  v12 = -2147024809;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    v13 = *((unsigned int *)this + 40);
    if ( (unsigned __int64)a2 < v13 )
      goto LABEL_3;
    v21 = *((unsigned int *)this + 41);
    if ( (unsigned __int64)a2 < v21 )
    {
      v30 = (_DWORD)a2 - v13;
    }
    else
    {
      v22 = *((unsigned int *)this + 42);
      if ( (unsigned __int64)a2 < v22 )
      {
        v45 = (_DWORD)a2 - v21;
        v23 = (unsigned int)((_DWORD)a2 - v21);
        v24 = (struct _DSA *)*((_QWORD *)this + 23);
        if ( !v24 )
          return v12;
        if ( (a3 & 4) != 0 )
          *(_WORD *)lpBuffer = 0;
        else
          *lpBuffer = 0;
        for ( i = 0; i < *(_DWORD *)v24; ++i )
        {
          ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v24, i);
          if ( v23 >= 0x10000 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL))(
                    *(_QWORD *)ItemPtr,
                    v23,
                    a3,
                    a4,
                    lpBuffer,
                    cchBufferMax) )
            {
              if ( a3 )
              {
                if ( a3 == 4 && *(_WORD *)lpBuffer )
                {
LABEL_63:
                  v12 = 0;
LABEL_36:
                  if ( a3 )
                  {
                    if ( a3 != 4 || *(_WORD *)lpBuffer )
                      return v12;
                  }
                  else if ( *lpBuffer )
                  {
                    return v12;
                  }
                  return (unsigned int)-2147024809;
                }
              }
              else if ( *lpBuffer )
              {
                goto LABEL_63;
              }
            }
          }
          else
          {
            v27 = ItemPtr[2];
            if ( v23 >= v27 && v23 < ItemPtr[3] )
            {
              v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL))(
                      *(_QWORD *)ItemPtr,
                      v23 - v27,
                      a3,
                      a4,
                      lpBuffer,
                      cchBufferMax);
              break;
            }
          }
        }
        if ( (v12 & 0x80000000) == 0 )
          goto LABEL_36;
        return v12;
      }
      if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
        return v12;
      v30 = (_DWORD)a2 - v22;
    }
    v45 = v30;
LABEL_69:
    switch ( a3 )
    {
      case 0u:
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                16,
                (unsigned __int16)v30 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 1u:
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                5,
                (unsigned __int16)v30 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 2u:
      case 6u:
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                9,
                v30,
                0LL);
        break;
      case 4u:
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                15,
                (unsigned __int16)v30 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 5u:
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                11,
                (unsigned __int16)v30 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      default:
        return (unsigned int)-2147467263;
    }
    v12 = v31;
    if ( v31 == 1 )
    {
      v12 = DFMtoDCMIDM(v45, &v45);
      if ( (v12 & 0x80000000) == 0 )
      {
LABEL_3:
        if ( a3 == 4 || !a3 )
        {
          if ( (unsigned __int64)a2 >= 0x10000 )
          {
            if ( (a3 & 4) != 0 )
            {
              while ( !*v6 || StrCmpICW(a2, *v6) )
              {
                v6 += 3;
                if ( *((_DWORD *)v6 + 4) == -1 )
                  goto LABEL_114;
              }
            }
            else
            {
              while ( 1 )
              {
                v41 = (const CHAR *)v6[1];
                if ( v41 )
                {
                  if ( !StrCmpICA((LPCSTR)a2, v41) )
                    break;
                }
                v6 += 3;
                if ( *((_DWORD *)v6 + 4) == -1 )
                {
LABEL_114:
                  v6 = 0LL;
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
              v14 = *((_DWORD *)v6 + 10);
              v6 += 3;
              if ( v14 == -1 )
                goto LABEL_114;
            }
          }
          if ( (a3 & 4) != 0 )
          {
            if ( v6 && (v15 = *v6) != 0LL )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              v15 = &pszStart;
            }
            v17 = (unsigned int)cchBufferMax;
            if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
            {
              if ( cchBufferMax )
                *(_WORD *)lpBuffer = 0;
            }
            else
            {
              v18 = (char *)v15 - lpBuffer;
              while ( 2147483646LL - (unsigned int)cchBufferMax + v17 )
              {
                v19 = *(_WORD *)&v7[v18];
                if ( !v19 )
                  break;
                *(_WORD *)v7 = v19;
                v7 += 2;
                if ( !--v17 )
                  goto LABEL_116;
              }
              if ( v17 )
                goto LABEL_20;
LABEL_116:
              v7 -= 2;
LABEL_20:
              *(_WORD *)v7 = 0;
            }
          }
          else
          {
            if ( v6 && (v42 = (const char *)v6[1]) != 0LL )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              v42 = byte_1805C90BE;
            }
            StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, v42);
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
            LOBYTE(v8) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18056DA30) == 0LL;
            return v8;
          }
          if ( a3 != 5 )
          {
            if ( a3 != 6 )
              return 2147500033LL;
            goto LABEL_85;
          }
        }
        v32 = g_hinst;
        v33 = a3 & 4;
        v34 = -2147467259;
        v35 = _CmdIDToMap(a2, v33, (const struct ICIVERBTOIDMAP *)&off_18056DA30);
        if ( v35 )
        {
          v36 = *((_DWORD *)v35 + 5);
          if ( v36 )
          {
            if ( v33 )
              StringW = LoadStringW(v32, v36, (LPWSTR)lpBuffer, cchBufferMax);
            else
              StringW = LoadStringA(v32, v36, lpBuffer, cchBufferMax);
            if ( StringW )
              return 0;
            v34 = -2147024882;
          }
        }
        v38 = (unsigned int)cchBufferMax;
        if ( v33 )
        {
          if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
          {
            if ( cchBufferMax )
              *(_WORD *)lpBuffer = 0;
          }
          else
          {
            do
            {
              if ( !(2147483646LL - (unsigned int)cchBufferMax + v38) )
                break;
              v39 = *(_WORD *)&v7[(char *)&pszStart - lpBuffer];
              if ( !v39 )
                break;
              *(_WORD *)v7 = v39;
              v7 += 2;
              --v38;
            }
            while ( v38 );
            v40 = v7 - 2;
            if ( v38 )
              v40 = v7;
            *(_WORD *)v40 = 0;
          }
        }
        else
        {
          StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_1805C90BE);
        }
        return v34;
      }
    }
    return v12;
  }
  result = HDXA_GetCommandString(*((HDSA *)this + 23), (__int64)lpBuffer, cchBufferMax);
  if ( (_DWORD)result )
  {
    v44 = 0;
    v28 = (LPCSTR *)&off_18056DA38;
    do
    {
      if ( !StrCmpICW(a2, (LPCWSTR)*(v28 - 1)) || !StrCmpICA((LPCSTR)a2, *v28) )
      {
        DCMIDMtoDFM((unsigned int)(&off_18056DA30)[3 * (int)v44 + 1], &v45);
        goto LABEL_54;
      }
      v28 += 3;
      ++v44;
    }
    while ( v44 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v29 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v29 = pwszDst;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           *((_QWORD *)this + 18),
           *((_QWORD *)this + 14),
           13,
           &v45,
           v29) < 0 )
      return 2147942487LL;
LABEL_54:
    v30 = v45;
    goto LABEL_69;
  }
  return result;
}
