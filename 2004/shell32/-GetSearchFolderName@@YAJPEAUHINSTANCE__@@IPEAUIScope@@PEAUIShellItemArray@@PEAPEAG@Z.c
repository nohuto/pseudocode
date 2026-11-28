/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E85A4
 * Callers:
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1801F6478 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x18024C0E0 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18024D160 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x18024E130 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     CreateSearchOnAnyFolder @ 0x1805161E8 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801EED78 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1801FC4D4 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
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
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  enum _SIGDN v13; // [rsp+20h] [rbp-678h]
  __int64 v14; // [rsp+20h] [rbp-678h]
  LPVOID pv; // [rsp+30h] [rbp-668h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  unsigned __int16 v17[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = SHDisplayNameFromScopeAndSubQueries(a3, a4, (unsigned int)a3, (unsigned int)a4, v13, (unsigned __int16 **)&pv);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)_IsScopeSearchHome(a3) )
    {
      v10 = (const WCHAR *)pv;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)pv + v11) );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x8554u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      StringCchPrintfW(v17, 520LL, Buffer, pv);
      v11 = -1LL;
      do
        ++v11;
      while ( v17[v11] );
      v10 = v17;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, v14, (char **)a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
