/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHDC__@@P6GHPAU1@@Z$1?DeleteDC@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69C43DB9
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62 (-CombineThumbnails@CFolderThumbnail@@AAEJAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955 (-_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__stdcall *)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned int,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__stdcall *)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned int,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HDC); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = DeleteDC;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
