/*
 * XREFs of ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18030B050
 * Callers:
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x18030AF70 (-GetDisplayName@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800D2D64 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D4860 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetDisplayNameAlloc(LPWSTR *this, const WCHAR *a2)
{
  const WCHAR **v2; // rsi
  char **v3; // rbp
  signed int Pidl; // ebx
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const WCHAR **)(this + 3);
  v3 = (char **)a2;
  if ( !this[3] )
  {
    if ( this[6] )
    {
      pv = 0LL;
      Pidl = CShellUrl::GetPidl((CShellUrl *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Pidl < 0 )
        return (unsigned int)Pidl;
      Pidl = CShellUrl::_GenDispNameFromPidl(this, 0LL);
      CoTaskMemFree(pv);
    }
    else
    {
      a2 = this[2];
      if ( a2 )
      {
        g_pfn_Str_SetPtrW(this + 3, a2);
        Pidl = -2147024882;
        if ( *v2 )
          Pidl = 0;
      }
      else
      {
        Pidl = -2147467259;
      }
    }
    if ( Pidl < 0 )
      return (unsigned int)Pidl;
  }
  v6 = *v2;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v6, v7, v9, v3);
}
