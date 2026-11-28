/*
 * XREFs of ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180100784
 * Callers:
 *     ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180108CA0 (-GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180108EF0 (-GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180109850 (-GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180224900 (-get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180224980 (-get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180224AC0 (-get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180063B50 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z @ 0x18023A38C (-GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z.c)
 */

__int64 __fastcall CWVTASKITEM::_get_String(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned int a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  unsigned __int64 v7; // rcx
  __int64 v9; // r12
  signed int ShellIconLocationCommaIndex; // ebx
  __int64 v13; // rsi
  UINT v14; // esi
  unsigned int v15; // eax
  WCHAR *v16; // rdi
  int v17; // eax
  PCWSTR pszSource; // [rsp+30h] [rbp-268h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  v7 = (unsigned int)a7;
  *a4 = 0LL;
  v9 = *((_QWORD *)a2 + 1);
  if ( a7 == SIID_DOCNOASSOC || !a6 )
  {
    ShellIconLocationCommaIndex = a3 == 0 ? 0x80004005 : 0;
    if ( !a3 )
      return (unsigned int)ShellIconLocationCommaIndex;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(v9 + 2 * v13) );
    v14 = v13 + 9;
    if ( !a6 )
    {
      v15 = a5;
      v7 = v14 + 1;
      if ( (unsigned int)v7 > a5 )
        v15 = v14 + 1;
      v14 = v15;
    }
    ShellIconLocationCommaIndex = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v7, 1u, v14, (void **)&pszSource);
    if ( ShellIconLocationCommaIndex < 0 )
    {
      v16 = (WCHAR *)pszSource;
      goto LABEL_14;
    }
    v16 = (WCHAR *)pszSource;
    if ( a6 )
    {
      v17 = StringCchPrintfW((unsigned __int16 *)pszSource, v14, L"%s,-%u", v9, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW(
                                      (unsigned __int16 *)pszSource,
                                      v14,
                                      L"@%s,-%u",
                                      *((_QWORD *)a2 + 1),
                                      a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_20;
      v17 = SHLoadIndirectString(v16, v16, v14, 0LL);
    }
    ShellIconLocationCommaIndex = v17;
    if ( v17 >= 0 )
    {
LABEL_14:
      *a4 = v16;
      return (unsigned int)ShellIconLocationCommaIndex;
    }
LABEL_20:
    CoTaskMemFree(v16);
    v16 = 0LL;
    goto LABEL_14;
  }
  ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, psz, a3);
  if ( ShellIconLocationCommaIndex >= 0 )
    return (unsigned int)SHStrDupW(psz, a4);
  return (unsigned int)ShellIconLocationCommaIndex;
}
