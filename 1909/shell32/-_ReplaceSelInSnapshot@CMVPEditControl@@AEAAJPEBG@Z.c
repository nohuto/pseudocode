/*
 * XREFs of ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x180302004
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1802FFC68 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180301F94 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180030DB8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A1A0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A98A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CMVPEditControl::_ReplaceSelInSnapshot(LPCWSTR *this, const unsigned __int16 *a2)
{
  int v4; // r13d
  unsigned __int64 v5; // r15
  void *v6; // rcx
  int v7; // esi
  size_t v8; // rdi
  int v9; // ebx
  wchar_t *v10; // rcx
  char *v11; // r8
  size_t cchDest; // [rsp+80h] [rbp+40h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+90h] [rbp+50h] BYREF
  LPCWSTR v15; // [rsp+98h] [rbp+58h]

  v4 = lstrlenW(a2);
  v5 = v4 + lstrlenW(this[73]) + 1;
  v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, v5, (void **)&cchDest);
  if ( v7 >= 0 )
  {
    v8 = cchDest;
    v10 = (wchar_t *)cchDest;
    v11 = (char *)this[73];
    v15 = this[74];
    v9 = (int)v15;
    pszDest = (STRSAFE_LPWSTR)cchDest;
    cchDest = v5;
    StringCchCopyNExW(v10, v5, v11, (int)v15, &pszDest, &cchDest, 0);
    StringCchCopyExW(pszDest, cchDest, a2, &pszDest, &cchDest, 0);
    StringCchCopyW((char *)pszDest, cchDest, (char *)&this[73][SHIDWORD(v15)]);
    CoTaskMemFree((LPVOID)this[73]);
    this[73] = (LPCWSTR)v8;
    *((_DWORD *)this + 148) = v9 + v4;
    *((_DWORD *)this + 149) = v9 + v4;
  }
  return (unsigned int)v7;
}
