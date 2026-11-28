/*
 * XREFs of ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800F9FCC
 * Callers:
 *     ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180100740 (-GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801007E0 (-GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180100D00 (-GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180229760 (-get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802297E0 (-get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180229920 (-get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180048520 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z @ 0x1802400E8 (-GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z.c)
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
  __int64 v10; // r12
  __int64 v12; // rsi
  UINT v13; // esi
  unsigned int v14; // eax
  int ShellIconLocationCommaIndex; // ebx
  WCHAR *v16; // rdi
  int v17; // eax
  PCWSTR pszSource; // [rsp+30h] [rbp-268h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  v7 = (unsigned int)a7;
  *a4 = 0LL;
  v10 = *((_QWORD *)a2 + 1);
  if ( a7 == SIID_DOCNOASSOC || !a6 )
  {
    if ( !a3 )
      return (unsigned int)-2147467259;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v10 + 2 * v12) );
    v13 = v12 + 9;
    if ( !a6 )
    {
      v14 = a5;
      v7 = v13 + 1;
      if ( (unsigned int)v7 > a5 )
        v14 = v13 + 1;
      v13 = v14;
    }
    ShellIconLocationCommaIndex = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v7, 1u, v13, (void **)&pszSource);
    if ( ShellIconLocationCommaIndex < 0 )
    {
      v16 = (WCHAR *)pszSource;
      goto LABEL_14;
    }
    v16 = (WCHAR *)pszSource;
    if ( a6 )
    {
      v17 = StringCchPrintfW((unsigned __int16 *)pszSource, v13, L"%s,-%u", v10, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW(
                                      (unsigned __int16 *)pszSource,
                                      v13,
                                      L"@%s,-%u",
                                      *((_QWORD *)a2 + 1),
                                      a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_21;
      v17 = SHLoadIndirectString(v16, v16, v13, 0LL);
    }
    ShellIconLocationCommaIndex = v17;
    if ( v17 >= 0 )
    {
LABEL_14:
      *a4 = v16;
      return (unsigned int)ShellIconLocationCommaIndex;
    }
LABEL_21:
    CoTaskMemFree(v16);
    v16 = 0LL;
    goto LABEL_14;
  }
  ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, psz, a3);
  if ( ShellIconLocationCommaIndex >= 0 )
    return (unsigned int)SHStrDupW(psz, a4);
  return (unsigned int)ShellIconLocationCommaIndex;
}
