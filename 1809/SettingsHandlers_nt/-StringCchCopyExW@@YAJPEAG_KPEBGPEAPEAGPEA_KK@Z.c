/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18017A8E8
 * Callers:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180175EB4 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x18017AB28 (StringCopyWorkerW_1.c)
 *     StringExValidateDestW @ 0x18017AC8C (StringExValidateDestW.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  size_t v7; // rdx
  HRESULT v8; // r8d
  size_t v9; // rdi
  size_t v11; // [rsp+20h] [rbp-18h]
  size_t pcchNewDestLength; // [rsp+50h] [rbp+18h] BYREF

  pcchNewDestLength = (size_t)a3;
  v8 = StringExValidateDestW(pszDest, 0x27uLL, (const size_t)a3, 0);
  if ( v8 < 0 )
  {
    *pszDest = 0;
  }
  else
  {
    pcchNewDestLength = 0LL;
    v8 = StringCopyWorkerW_1(pszDest, v7, &pcchNewDestLength, L"{", v11);
    v9 = 39 - pcchNewDestLength;
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    {
      if ( a4 )
        *a4 = &pszDest[pcchNewDestLength];
      if ( a5 )
        *a5 = v9;
    }
  }
  return (unsigned int)v8;
}
