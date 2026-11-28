/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800A5140
 * Callers:
 *     ?SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z @ 0x1800ECFC0 (-SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x180287160 (-SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z @ 0x18029C070 (-SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057B84 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803792CC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetWindowTheme(HLOCAL *this, char *a2, char *a3)
{
  wchar_t **v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  HWND v12; // rcx
  HWND v13; // rcx
  unsigned __int64 v15; // r9

  v3 = (wchar_t **)(this + 14);
  LocalFree(this[14]);
  v9 = -1LL;
  *v3 = 0LL;
  if ( a2 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&a2[2 * v15] );
    _AllocStringWorker<CTLocalAllocPolicy>(v8, v7, a2, v15, 1LL, v3);
  }
  LocalFree(this[15]);
  this[15] = 0LL;
  if ( a3 )
  {
    do
      ++v9;
    while ( *(_WORD *)&a3[2 * v9] );
    _AllocStringWorker<CTLocalAllocPolicy>(v11, v10, a3, v9, 1LL, (wchar_t **)this + 15);
  }
  v12 = (HWND)this[6];
  if ( v12 )
    SetWindowTheme(v12, (LPCWSTR)a2, (LPCWSTR)a3);
  v13 = (HWND)this[7];
  if ( v13 )
    SetWindowTheme(v13, (LPCWSTR)a2, (LPCWSTR)a3);
  if ( (*((_BYTE *)this + 140) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)(this - 8));
  return 0LL;
}
