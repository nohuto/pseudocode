/*
 * XREFs of StringCopyWorkerW @ 0x18006D750
 * Callers:
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x1800146F8 (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     SHGetPathFromIDListW @ 0x18006A560 (SHGetPathFromIDListW.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18006DA50 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800FA2C8 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  size_t v5; // r8
  HRESULT v6; // r10d
  __int64 v7; // rax
  signed __int64 v8; // r9
  wchar_t v9; // dx

  v5 = cchDest;
  v6 = 0;
  if ( !cchDest )
    goto LABEL_6;
  v7 = 2147483646LL;
  v8 = (char *)pszSrc - (char *)pszDest;
  while ( v7 )
  {
    v9 = *(STRSAFE_LPWSTR)((char *)pszDest + v8);
    if ( !v9 )
      break;
    *pszDest = v9;
    --v7;
    ++pszDest;
    if ( !--v5 )
      goto LABEL_6;
  }
  if ( !v5 )
  {
LABEL_6:
    --pszDest;
    v6 = -2147024774;
  }
  *pszDest = 0;
  return v6;
}
