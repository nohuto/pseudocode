/*
 * XREFs of sub_1801D408C @ 0x1801D408C
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D169C @ 0x1801D169C (sub_1801D169C.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 *     sub_1801D1CC4 @ 0x1801D1CC4 (sub_1801D1CC4.c)
 *     sub_1801D35E0 @ 0x1801D35E0 (sub_1801D35E0.c)
 */

HRESULT __fastcall sub_1801D408C(__int64 a1, WCHAR *a2)
{
  WCHAR *v2; // r15
  __int64 v3; // rsi
  HWND v4; // r14
  int v5; // r13d
  int v6; // edi
  int v7; // ebx
  unsigned int v8; // esi
  LONG v9; // r14d
  HWND v10; // r13
  LONG v11; // r12d
  __int64 v12; // r15
  int v13; // eax
  HRESULT result; // eax
  unsigned __int16 v15; // r8
  void *v16; // [rsp+20h] [rbp-89h]
  ULONG cElements; // [rsp+30h] [rbp-79h]
  int v18; // [rsp+30h] [rbp-79h]
  int v19; // [rsp+34h] [rbp-75h]
  LONG v20; // [rsp+38h] [rbp-71h] BYREF
  LONG v21; // [rsp+3Ch] [rbp-6Dh] BYREF
  LPCWSTR lpString; // [rsp+40h] [rbp-69h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+50h] [rbp-59h]
  SAFEARRAY *psa; // [rsp+58h] [rbp-51h] BYREF
  void *ppvData; // [rsp+60h] [rbp-49h] BYREF
  LONG v27; // [rsp+68h] [rbp-41h] BYREF
  LONG v28; // [rsp+6Ch] [rbp-3Dh] BYREF
  int v29; // [rsp+70h] [rbp-39h] BYREF
  DWORD value[3]; // [rsp+74h] [rbp-35h] BYREF
  char lParam[64]; // [rsp+80h] [rbp-29h] BYREF

  v2 = a2;
  lpString = a2;
  v3 = a1;
  v24 = a1;
  hWnd = GetDlgItem((HWND)a2, 14687);
  v4 = hWnd;
  SendMessageW(hWnd, 0x14Bu, 0LL, 0LL);
  SetDlgItemTextW((HWND)v2, 14680, &pszStart);
  v5 = 0;
  v20 = 0;
  v21 = 0;
  psa = 0LL;
  v6 = 75;
  v19 = 0;
  v7 = sub_1801D1CC4(v3, &psa);
  if ( v7 >= 0 )
  {
    ppvData = 0LL;
    v7 = SafeArrayAccessData(psa, &ppvData);
    if ( v7 >= 0 )
    {
      cElements = psa->rgsabound[0].cElements;
      if ( cElements )
      {
        sub_1801D196C(v3 + 132, L"Media Type", &v29, 4u);
        if ( (v29 & 6) == 0 )
          v6 = (v29 & 0x700000) != 0 ? 2195 : 680;
        if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(v3 + 688), L"HR", value) >= 0
          && value[0] == -1062599936
          && PSPropertyBag_ReadLONG(*(IPropertyBag **)(v3 + 688), L"WriteSpeed", &v27) >= 0
          && PSPropertyBag_ReadLONG(*(IPropertyBag **)(v3 + 688), L"XConversion", &v28) >= 0 )
        {
          sub_1801D169C(v27, v28, &v20, &v21);
          v19 = 1;
        }
        v8 = cElements;
        v9 = 0;
        v10 = hWnd;
        v11 = 0;
        v28 = 0;
        v12 = 0LL;
        v27 = 0;
        do
        {
          if ( (unsigned int)v12 >= v8 )
            break;
          v18 = *((_DWORD *)ppvData + 6 * v12 + 2);
          sub_1801D169C(v18, v6, &v28, &v27);
          v11 = v27;
          v9 = v28;
          v7 = sub_1801D35E0(v28, v27, lParam, 0x20u);
          if ( v7 >= 0 )
          {
            v13 = SendMessageW(v10, 0x143u, 0LL, (LPARAM)lParam);
            if ( v13 < 0 )
            {
              v7 = -2147024882;
            }
            else if ( (unsigned int)SendMessageW(v10, 0x151u, v13, v18) == -1 )
            {
              v7 = -2147467259;
            }
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( v7 >= 0 );
        v3 = v24;
        v5 = v19;
        if ( v7 >= 0 )
        {
          SendMessageW(hWnd, 0x14Eu, 0LL, 0LL);
          if ( v19 )
          {
            if ( v20 < v9 || v20 == v9 && v21 <= v11 )
              v5 = 0;
          }
        }
        v4 = hWnd;
        v2 = (WCHAR *)lpString;
      }
      else
      {
        v7 = -2147418113;
      }
      SafeArrayUnaccessData(psa);
    }
    SafeArrayDestroy(psa);
  }
  if ( v7 >= 0 )
  {
    result = PSPropertyBag_WriteLONG(*(IPropertyBag **)(v3 + 688), L"XConversion", v6);
    if ( v5 )
    {
      result = sub_180019B04(
                 hInstance,
                 12597LL,
                 v15,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                 v16,
                 (char *)&lpString);
      if ( result >= 0 )
      {
        SetDlgItemTextW((HWND)v2, 14680, lpString);
        return (unsigned int)LocalFree((HLOCAL)lpString);
      }
    }
  }
  else
  {
    EnableWindow(v4, 0);
    PSPropertyBag_Delete(*(IPropertyBag **)(v3 + 688), L"XConversion");
    return PSPropertyBag_Delete(*(IPropertyBag **)(v3 + 688), L"WriteSpeed");
  }
  return result;
}
