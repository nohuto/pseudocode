/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x180023530
 * Callers:
 *     ?SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z @ 0x18012C2E0 (-SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x180319BE0 (-SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z @ 0x18032FC90 (-SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057640 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180406544 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetWindowTheme(
        HLOCAL *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  HWND v13; // rcx
  HWND v14; // rcx

  v3 = this + 14;
  LocalFree(this[14]);
  v9 = -1LL;
  *v3 = 0LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    _AllocStringWorker<CTLocalAllocPolicy>(v8, v7, a2);
  }
  LocalFree(this[15]);
  this[15] = 0LL;
  if ( a3 )
  {
    do
      ++v9;
    while ( a3[v9] );
    _AllocStringWorker<CTLocalAllocPolicy>(v12, v11, a3);
  }
  v13 = (HWND)this[6];
  if ( v13 )
    SetWindowTheme(v13, a2, a3);
  v14 = (HWND)this[7];
  if ( v14 )
    SetWindowTheme(v14, a2, a3);
  if ( (*((_BYTE *)this + 140) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)(this - 8));
  return 0LL;
}
