/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1800F28F4
 * Callers:
 *     _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8 (_lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1800F22DC (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1800F390C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1800F44E0 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 */

__int64 __fastcall GetSearchFolderName(
        HINSTANCE hInstance,
        __int64 a2,
        struct IScope *a3,
        struct IShellItemArray *a4,
        unsigned __int16 **a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  enum _SIGDN v13; // [rsp+20h] [rbp-678h]
  __int64 v14; // [rsp+20h] [rbp-678h]
  LPVOID pv; // [rsp+30h] [rbp-668h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  wchar_t v17[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = SHDisplayNameFromScopeAndSubQueries(a3, a4, (unsigned int)a3, (unsigned int)a4, v13, (LPWSTR *)&pv);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)_IsScopeSearchHome(a3) )
    {
      v10 = (const unsigned __int16 *)pv;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)pv + v11) );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x28A9u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      StringCchPrintfW(v17, 520LL, (const unsigned __int16 *)Buffer, pv);
      v11 = -1LL;
      do
        ++v11;
      while ( v17[v11] );
      v10 = v17;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, v14, a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
