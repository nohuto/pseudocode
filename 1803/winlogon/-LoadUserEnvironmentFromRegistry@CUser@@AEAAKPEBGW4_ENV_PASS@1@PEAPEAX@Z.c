/*
 * XREFs of ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14004461C
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140041774 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140040A68 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z @ 0x140041D3C (-ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14004958C (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 */

__int64 __fastcall CUser::LoadUserEnvironmentFromRegistry(__int64 a1, const WCHAR *a2, int a3, PWSTR *a4)
{
  unsigned __int16 *lpData; // rbx
  WCHAR *v7; // rdi
  unsigned __int32 v8; // esi
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // r12
  DWORD v11; // r14d
  WCHAR *v12; // rax
  unsigned int v13; // r14d
  WCHAR *v14; // rax
  int v15; // eax
  int v16; // r9d
  DWORD Type; // [rsp+40h] [rbp-2B8h] BYREF
  DWORD dwIndex; // [rsp+44h] [rbp-2B4h]
  DWORD cchValueName; // [rsp+48h] [rbp-2B0h] BYREF
  int v21; // [rsp+4Ch] [rbp-2ACh]
  DWORD cbData; // [rsp+50h] [rbp-2A8h] BYREF
  PWSTR *Environment; // [rsp+58h] [rbp-2A0h]
  HKEY hKey; // [rsp+60h] [rbp-298h] BYREF
  int v25; // [rsp+68h] [rbp-290h]
  WCHAR *v26; // [rsp+70h] [rbp-288h]
  const unsigned __int16 *v27; // [rsp+78h] [rbp-280h]
  WCHAR *v28; // [rsp+80h] [rbp-278h]
  DWORD v29; // [rsp+88h] [rbp-270h]
  __int64 v30; // [rsp+90h] [rbp-268h]
  WCHAR ValueName[264]; // [rsp+A0h] [rbp-258h] BYREF

  Environment = a4;
  v21 = a3;
  v30 = a1;
  lpData = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  cchValueName = 260;
  dwIndex = 0;
  hKey = 0LL;
  v8 = RegOpenKeyExW(*(HKEY *)(a1 + 224), a2, 0, 0x20019u, &hKey);
  v25 = v8;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        (const wchar_t *)a2);
    }
    goto LABEL_45;
  }
  v9 = (const unsigned __int16 *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
  lpData = (unsigned __int16 *)v9;
  v27 = v9;
  if ( v9 )
  {
    v10 = v9;
    v28 = (WCHAR *)v9;
    cbData = 0x2000;
    v11 = dwIndex;
    while ( 1 )
    {
      if ( RegEnumValueW(hKey, v11, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &cbData) )
        goto LABEL_45;
      if ( cchValueName )
        break;
LABEL_44:
      dwIndex = ++v11;
      v29 = v11;
      v10 = lpData;
      v28 = (WCHAR *)lpData;
      cbData = 0x2000;
      cchValueName = 260;
    }
    lpData[4095] = 0;
    if ( Type != 1 || v21 )
    {
      if ( Type != 2 || v21 != 1 )
        goto LABEL_27;
      v12 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
      v7 = v12;
      v26 = v12;
      if ( v12 )
      {
        v13 = ExpandUserEnvironmentStrings(*Environment, (const WCHAR *)lpData, v12, 4096);
        if ( v13 > 0x1000 )
        {
          HeapFree(*(HANDLE *)(a1 + 8), 0, v7);
          v26 = 0LL;
          v14 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * v13);
          v7 = v14;
          v26 = v14;
          if ( v14 )
            ExpandUserEnvironmentStrings(*Environment, (const WCHAR *)lpData, v14, v13);
        }
        v11 = dwIndex;
      }
      if ( !v7 )
      {
LABEL_27:
        v15 = -1;
        Type = -1;
        goto LABEL_28;
      }
      Type = 0;
      v10 = (const unsigned __int16 *)v7;
      v28 = v7;
    }
    else
    {
      Type = 0;
    }
    v15 = 0;
LABEL_28:
    if ( !v15 )
    {
      if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"PATH", -1) == 2
        || CompareStringW(0x7Fu, 1u, ValueName, -1, L"LibPath", -1) == 2
        || CompareStringW(0x7Fu, 1u, ValueName, -1, L"Os2LibPath", -1) == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x37u,
            (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
            (const wchar_t *)ValueName);
        }
        BuildEnvironmentPath(Environment, ValueName, v10);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x38u,
            (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
            (const wchar_t *)ValueName);
        }
        SetUserEnvironmentVariable((void **)Environment, (const unsigned __int16 *)ValueName, v10, v16);
      }
    }
    if ( v7 )
    {
      HeapFree(*(HANDLE *)(a1 + 8), 0, v7);
      v7 = 0LL;
      v26 = 0LL;
    }
    goto LABEL_44;
  }
  v8 = 14;
  v25 = 14;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
LABEL_45:
  if ( lpData )
    HeapFree(*(HANDLE *)(a1 + 8), 0, lpData);
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
