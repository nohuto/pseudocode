/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180002760 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180031460 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800325D0 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180032880 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048314 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800533E8 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006373C (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800D6A6C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D7580 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800D8770 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800E9620 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801E7D68 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x1802235B4 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1802FBDD8 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     StringExHandleOtherFlagsW @ 0x180199724 (StringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6,
        DWORD dwFlags)
{
  size_t v10; // r8
  size_t v11; // rbx
  STRSAFE_LPWSTR v12; // rdi
  int v13; // esi
  unsigned __int64 v14; // r9
  size_t v15; // rax
  signed __int64 v16; // r10
  STRSAFE_LPWSTR v17; // rdx
  wchar_t v18; // cx
  __int64 result; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0LL;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      v10 = 2147942487LL;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v10 = 2147942487LL;
  }
  if ( (v10 & 0x80000000) == 0LL )
  {
    v11 = a2;
    v12 = pszDest;
    pcchRemaining = a2;
    ppszDestEnd = pszDest;
    if ( a4 >= 0x7FFFFFFF )
    {
      v13 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    else
    {
      if ( (dwFlags & 0x100) != 0 && !a3 )
      {
        a3 = (char *)&pszStart;
        a4 = 0LL;
      }
      v13 = 0;
      if ( (dwFlags & 0xFFFFE000) != 0 )
      {
        v13 = -2147024809;
        if ( a2 )
          *pszDest = 0;
        goto LABEL_36;
      }
      if ( !a2 )
      {
        if ( !a4 || !*(_WORD *)a3 )
          goto LABEL_20;
        v13 = -2147024774;
        if ( !pszDest )
          v13 = -2147024809;
        goto LABEL_36;
      }
      v14 = a4 - a2;
      v15 = a2;
      v16 = a3 - (char *)pszDest;
      v17 = pszDest;
      v10 = 0LL;
      while ( v14 + v15 )
      {
        v18 = *(STRSAFE_LPWSTR)((char *)v17 + v16);
        if ( !v18 )
          break;
        *v17 = v18;
        ++v10;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          v13 = -2147024774;
          --v10;
          break;
        }
      }
      v11 = a2 - v10;
      *v17 = 0;
      pcchRemaining = a2 - v10;
      v12 = &pszDest[v10];
      ppszDestEnd = v12;
      if ( v13 < 0 )
        goto LABEL_36;
      if ( (dwFlags & 0x200) != 0 && v11 > 1 )
      {
        v10 = 2 * v11;
        if ( 2 * v11 > 2 )
          memset_0(v12 + 1, (unsigned __int8)dwFlags, v10 - 2);
      }
    }
    if ( v13 >= 0 )
    {
LABEL_20:
      if ( a5 )
        *a5 = v12;
      result = (unsigned int)v13;
      if ( a6 )
        *a6 = v11;
      return result;
    }
LABEL_36:
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * a2, v10, &ppszDestEnd, &pcchRemaining, dwFlags);
      v12 = ppszDestEnd;
      v11 = pcchRemaining;
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
      return (unsigned int)v13;
    goto LABEL_20;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *pszDest = 0;
  return result;
}
