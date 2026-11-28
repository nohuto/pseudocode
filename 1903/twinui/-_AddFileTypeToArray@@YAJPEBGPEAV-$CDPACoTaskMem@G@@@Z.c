/*
 * XREFs of ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x180352810
 * Callers:
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18034512C (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800412C0 (DPA_InsertPtr.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _AddFileTypeToArray(const wchar_t *pszFileType, CDPACoTaskMem<unsigned short> *pdpaFileTypes)
{
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // edi
  wchar_t *psz; // rbx
  unsigned __int64 v10; // [rsp+20h] [rbp-28h]
  CMemString<CMemString_PolicyCoTaskMem> spszFileType; // [rsp+60h] [rbp+18h] BYREF

  spszFileType._psz = 0LL;
  CoTaskMemFree(0LL);
  v6 = -1LL;
  do
    ++v6;
  while ( pszFileType[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszFileType, v6, v10, &spszFileType._psz);
  psz = spszFileType._psz;
  if ( v7 >= 0 )
  {
    if ( DPA_InsertPtr(pdpaFileTypes->m_hdpa, 0x7FFFFFFF, spszFileType._psz) == -1 )
    {
      v7 = -2147024882;
    }
    else
    {
      v7 = 0;
      psz = 0LL;
      spszFileType._psz = 0LL;
    }
  }
  CoTaskMemFree(psz);
  return (unsigned int)v7;
}
