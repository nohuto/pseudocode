/*
 * XREFs of ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801E1B7C
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801DFB64 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801DFFA8 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801E534C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801E8170 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E1DC0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATManager::GetAccommodations(__int64 a1)
{
  HKEY v2; // rdi
  DWORD v3; // r14d
  DWORD i; // edx
  struct Accommodation *v5; // rsi
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // r8
  int v11; // edx
  _QWORD *j; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 **v15; // rax
  HKEY hKey; // [rsp+48h] [rbp-89h] BYREF
  HKEY v18; // [rsp+50h] [rbp-81h]
  __int64 v19; // [rsp+58h] [rbp-79h]
  __int64 v20; // [rsp+60h] [rbp-71h]
  __int64 v21; // [rsp+68h] [rbp-69h]
  WCHAR Name[64]; // [rsp+78h] [rbp-59h] BYREF

  v21 = -2LL;
  v2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs",
          0,
          0x20019u,
          &hKey) )
  {
    v2 = hKey;
    v18 = hKey;
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      LODWORD(hKey) = 64;
      if ( RegEnumKeyExW(v2, i, Name, (LPDWORD)&hKey, 0LL, 0LL, 0LL, 0LL) == 259 )
        goto LABEL_23;
      v5 = Accommodation::Open((const unsigned __int16 *)Name);
      if ( v5 )
        break;
LABEL_22:
      ++v3;
    }
    v6 = *(_QWORD *)(a1 + 312);
    if ( *(_QWORD *)(a1 + 336) )
    {
LABEL_18:
      v13 = *(__int64 **)(a1 + 336);
      v14 = *v13;
      v13[2] = (__int64)v5;
      *(_QWORD *)(a1 + 336) = v14;
      v13[1] = v6;
      *v13 = 0LL;
      ++*(_QWORD *)(a1 + 320);
      v15 = *(__int64 ***)(a1 + 312);
      if ( v15 )
        *v15 = v13;
      else
        *(_QWORD *)(a1 + 304) = v13;
      *(_QWORD *)(a1 + 312) = v13;
      goto LABEL_22;
    }
    v7 = *(unsigned int *)(a1 + 344);
    if ( *(_DWORD *)(a1 + 344) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 0x18 )
        goto LABEL_13;
      v8 = 24 * v7;
    }
    else
    {
      v8 = 0LL;
    }
    if ( (unsigned __int64)~v8 >= 8 )
    {
      v9 = malloc(v8 + 8);
      v10 = v9;
      if ( !v9 )
        goto LABEL_26;
      *v9 = *(_QWORD *)(a1 + 328);
      *(_QWORD *)(a1 + 328) = v9;
LABEL_14:
      if ( !v10 )
LABEL_26:
        ATL::AtlThrowImpl(-2147024882);
      v11 = *(_DWORD *)(a1 + 344);
      for ( j = &v10[2 * (v11 - 1) + 1 + (unsigned int)(v11 - 1)]; --v11 >= 0; j -= 3 )
      {
        *j = *(_QWORD *)(a1 + 336);
        *(_QWORD *)(a1 + 336) = j;
      }
      goto LABEL_18;
    }
LABEL_13:
    v10 = 0LL;
    goto LABEL_14;
  }
LABEL_23:
  if ( v2 )
  {
    RegCloseKey(v2);
    v18 = 0LL;
  }
  return a1 + 304;
}
