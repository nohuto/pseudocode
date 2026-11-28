/*
 * XREFs of ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180339D58
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18034462C (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_AppendExtension(
        CPickerController *this,
        const wchar_t *pszName,
        wchar_t *pszExtension,
        wchar_t **ppszNameWithExt)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  int v10; // ebx
  unsigned __int64 v11; // rdx
  wchar_t *obj; // rdi
  wchar_t *v13; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-38h]
  CCoTaskMemPtr<unsigned short> spszNameWithExt; // [rsp+60h] [rbp+8h] BYREF

  spszNameWithExt._obj = (wchar_t *)this;
  *ppszNameWithExt = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( pszName[v7] );
  v8 = v7 + 1;
  if ( !v8 )
    return (unsigned int)-2147024362;
  do
    ++v6;
  while ( pszExtension[v6] );
  v9 = v6 + v8;
  if ( v6 + v8 >= v8 )
  {
    spszNameWithExt._obj = 0LL;
    v10 = _AllocStringWorker<CTCoAllocPolicy>(
            (void *)v6,
            (unsigned int)pszName,
            pszName,
            v9,
            v15,
            &spszNameWithExt._obj);
    if ( v10 < 0 )
    {
      obj = spszNameWithExt._obj;
    }
    else
    {
      v11 = v9;
      obj = spszNameWithExt._obj;
      v10 = StringCchCatW(spszNameWithExt._obj, v11, pszExtension);
      if ( v10 >= 0 )
      {
        v13 = obj;
        obj = 0LL;
        spszNameWithExt._obj = 0LL;
        *ppszNameWithExt = v13;
      }
    }
    spszNameWithExt._obj = 0LL;
    CoTaskMemFree(obj);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
