/*
 * XREFs of ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D30EC
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D40D0 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x1801D06FC (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801D09CC (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1801D0D24 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x1801D2640 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 */

void __fastcall CCDBurn::_InitWriteSpeedSelection(CCDBurn *this, WCHAR *hDlg)
{
  WCHAR *v2; // r15
  CCDBurn *v3; // rsi
  HWND v4; // r14
  int v5; // r13d
  int v6; // edi
  int XFactorString; // ebx
  unsigned int v8; // esi
  LONG v9; // r14d
  HWND v10; // r13
  LONG v11; // r12d
  __int64 v12; // r15
  int v13; // eax
  unsigned __int16 v14; // r8
  void *v15; // [rsp+20h] [rbp-89h]
  ULONG cElements; // [rsp+30h] [rbp-79h]
  int v17; // [rsp+30h] [rbp-79h]
  int v18; // [rsp+34h] [rbp-75h]
  int v19; // [rsp+38h] [rbp-71h] BYREF
  int v20; // [rsp+3Ch] [rbp-6Dh] BYREF
  LPCWSTR lpString; // [rsp+40h] [rbp-69h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-61h]
  CCDBurn *v23; // [rsp+50h] [rbp-59h]
  SAFEARRAY *psa; // [rsp+58h] [rbp-51h] BYREF
  void *ppvData; // [rsp+60h] [rbp-49h] BYREF
  LONG v26; // [rsp+68h] [rbp-41h] BYREF
  LONG v27; // [rsp+6Ch] [rbp-3Dh] BYREF
  int v28; // [rsp+70h] [rbp-39h] BYREF
  DWORD value[3]; // [rsp+74h] [rbp-35h] BYREF
  unsigned __int16 lParam[32]; // [rsp+80h] [rbp-29h] BYREF

  v2 = hDlg;
  lpString = hDlg;
  v3 = this;
  v23 = this;
  hWnd = GetDlgItem((HWND)hDlg, 14687);
  v4 = hWnd;
  SendMessageW(hWnd, 0x14Bu, 0LL, 0LL);
  SetDlgItemTextW((HWND)v2, 14680, &pszStart);
  v5 = 0;
  v19 = 0;
  v20 = 0;
  psa = 0LL;
  v6 = 75;
  v18 = 0;
  XFactorString = CCDBurn::_GetCurrentWriteSpeeds(v3, &psa);
  if ( XFactorString >= 0 )
  {
    ppvData = 0LL;
    XFactorString = SafeArrayAccessData(psa, &ppvData);
    if ( XFactorString >= 0 )
    {
      cElements = psa->rgsabound[0].cElements;
      if ( cElements )
      {
        CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)v3 + 66, L"Media Type", &v28, 4u);
        if ( (v28 & 6) == 0 )
          v6 = (v28 & 0x700000) != 0 ? 2195 : 680;
        if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)v3 + 86), L"HR", value) >= 0
          && value[0] == -1062599936
          && PSPropertyBag_ReadLONG(*((IPropertyBag **)v3 + 86), L"WriteSpeed", &v26) >= 0
          && PSPropertyBag_ReadLONG(*((IPropertyBag **)v3 + 86), L"XConversion", &v27) >= 0 )
        {
          CCDBurn::_GetBurnXFactor(v26, v27, &v19, &v20);
          v18 = 1;
        }
        v8 = cElements;
        v9 = 0;
        v10 = hWnd;
        v11 = 0;
        v27 = 0;
        v12 = 0LL;
        v26 = 0;
        do
        {
          if ( (unsigned int)v12 >= v8 )
            break;
          v17 = *((_DWORD *)ppvData + 6 * v12 + 2);
          CCDBurn::_GetBurnXFactor(v17, v6, &v27, &v26);
          v11 = v26;
          v9 = v27;
          XFactorString = CCDBurn::_GetXFactorString(v27, v26, lParam, 0x20u);
          if ( XFactorString >= 0 )
          {
            v13 = SendMessageW(v10, 0x143u, 0LL, (LPARAM)lParam);
            if ( v13 < 0 )
            {
              XFactorString = -2147024882;
            }
            else if ( (unsigned int)SendMessageW(v10, 0x151u, v13, v17) == -1 )
            {
              XFactorString = -2147467259;
            }
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( XFactorString >= 0 );
        v3 = v23;
        v5 = v18;
        if ( XFactorString >= 0 )
        {
          SendMessageW(hWnd, 0x14Eu, 0LL, 0LL);
          if ( v18 )
          {
            if ( v19 < v9 || v19 == v9 && v20 <= v11 )
              v5 = 0;
          }
        }
        v4 = hWnd;
        v2 = (WCHAR *)lpString;
      }
      else
      {
        XFactorString = -2147418113;
      }
      SafeArrayUnaccessData(psa);
    }
    SafeArrayDestroy(psa);
  }
  if ( XFactorString >= 0 )
  {
    PSPropertyBag_WriteLONG(*((IPropertyBag **)v3 + 86), L"XConversion", v6);
    if ( v5 )
    {
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  12597LL,
                  v14,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v15,
                  (char *)&lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)v2, 14680, lpString);
        LocalFree((HLOCAL)lpString);
      }
    }
  }
  else
  {
    EnableWindow(v4, 0);
    PSPropertyBag_Delete(*((IPropertyBag **)v3 + 86), L"XConversion");
    PSPropertyBag_Delete(*((IPropertyBag **)v3 + 86), L"WriteSpeed");
  }
}
