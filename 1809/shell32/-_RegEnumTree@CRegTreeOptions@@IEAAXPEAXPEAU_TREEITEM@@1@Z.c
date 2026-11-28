/*
 * XREFs of ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18036FD6C
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x18036D6F0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18036FD6C (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x18036C034 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18036DC4C (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ?RegTreeType@@YAKPEBG@Z @ 0x18036E2D8 (-RegTreeType@@YAKPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18036E93C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CAX_.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z @ 0x18036F014 (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18036F334 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x18036FCC4 (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18036FD6C (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180370364 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 */

void __fastcall CRegTreeOptions::_RegEnumTree(HWND *this, void *a2, struct _TREEITEM *a3, struct _TREEITEM *a4)
{
  struct _TREEITEM *v4; // rbx
  HUSKEY v5; // rdi
  DWORD v7; // esi
  HUSKEY v8; // rbx
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // r13d
  int DefaultIconImageFromRegKey; // esi
  unsigned int v13; // r12d
  unsigned __int16 *v14; // r14
  struct _TREEITEM *v15; // rdi
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v17; // [rsp+44h] [rbp-BCh]
  HUSKEY hRelativeUSKey; // [rsp+48h] [rbp-B8h]
  struct _TREEITEM *v19; // [rsp+50h] [rbp-B0h]
  struct _TREEITEM *v20; // [rsp+58h] [rbp-A8h]
  HUSKEY phNewUSKey; // [rsp+60h] [rbp-A0h] BYREF
  HUSKEY hUSKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName; // [rsp+70h] [rbp-90h] BYREF
  _DWORD pvParam[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pwzName[64]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 pvData[264]; // [rsp+100h] [rbp+0h] BYREF

  v4 = a3;
  hRelativeUSKey = a2;
  v5 = a2;
  v20 = a4;
  v19 = a3;
  pvParam[0] = 0;
  SystemParametersInfoA(0x46u, 0, pvParam, 0);
  v17 = 0;
  pcchName = 64;
  v7 = 0;
  if ( !SHRegEnumUSKeyW(v5, 0, pwzName, &pcchName, SHREGENUM_HKLM) )
  {
    while ( SHRegOpenUSKeyW(pwzName, 1u, v5, &phNewUSKey, 0) )
    {
LABEL_34:
      ++v7;
      pcchName = 64;
      v17 = v7;
      if ( SHRegEnumUSKeyW(v5, v7, pwzName, &pcchName, SHREGENUM_HKLM) )
      {
        v4 = v19;
        goto LABEL_36;
      }
    }
    v8 = 0LL;
    if ( (unsigned int)CRegTreeOptions::_RegIsRestricted((CRegTreeOptions *)this, phNewUSKey)
      || (wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsageToService(v9),
          CompareStringOrdinal(L"Theme", -1, pwzName, -1, 1) == 2)
      || (pcchName = 260, SHRegQueryUSValueW(phNewUSKey, L"Type", 0LL, pvData, &pcchName, 0, 0LL, 0)) )
    {
LABEL_32:
      if ( v8 != phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      goto LABEL_34;
    }
    v16 = 0;
    v10 = 0;
    v11 = RegTreeType(pvData);
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( !(unsigned int)CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, phNewUSKey, &v16, 0) )
        {
          v10 = v16;
          DefaultIconImageFromRegKey = 3 - (v16 != 0);
          goto LABEL_14;
        }
      }
      else if ( v11 == 2 )
      {
        DefaultIconImageFromRegKey = CRegTreeOptions::LoadDefaultIconImageFromRegKey(
                                       (CRegTreeOptions *)this,
                                       phNewUSKey);
LABEL_14:
        v13 = 260;
        v16 = 0;
        v8 = phNewUSKey;
        if ( ((int)_LoadUSRegUIString(phNewUSKey, L"PlugUIText", pvData, 0x104u) < 0 || pvData[0] == 64)
          && (int)_LoadUSRegUIString(phNewUSKey, L"Text", pvData, 0x104u) < 0 )
        {
          v14 = pwzName;
          v13 = 64;
        }
        else
        {
          v14 = pvData;
        }
        if ( pvParam[0] && v11 <= 1 )
          AppendStatus(v14, v13, v10);
        v15 = Tree_AddItem(v19, (char *)v14, v20, DefaultIconImageFromRegKey, this[4], v8, &v16);
        if ( v15 )
        {
          if ( v16 )
            v8 = 0LL;
          if ( v11 == 2 )
          {
            if ( !SHRegOpenUSKeyW(pwzName, 8u, hRelativeUSKey, &hUSKey, 0) )
            {
              CRegTreeOptions::_RegEnumTree(
                (CRegTreeOptions *)this,
                hUSKey,
                v15,
                (struct _TREEITEM *)0xFFFFFFFFFFFF0001LL);
              SHRegCloseUSKey(hUSKey);
            }
            SendMessageW(this[4], 0x1102u, 2uLL, (LPARAM)v15);
          }
        }
        else
        {
          v8 = 0LL;
        }
        v7 = v17;
      }
    }
    else if ( !(unsigned int)CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, phNewUSKey, &v16, 0) )
    {
      v10 = v16;
      DefaultIconImageFromRegKey = v16 == 0;
      goto LABEL_14;
    }
    v5 = hRelativeUSKey;
    goto LABEL_32;
  }
LABEL_36:
  SendMessageW(this[4], 0x1113u, 0LL, (LPARAM)v4);
}
