/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6997072B
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ?_GetSignatureInfo@@YGJPBGPAXW4SIGNATURE_INFO_FLAGS@@PAUSIGNATURE_INFO@@PAPAX4@Z @ 0x69993DB1 (-_GetSignatureInfo@@YGJPBGPAXW4SIGNATURE_INFO_FLAGS@@PAUSIGNATURE_INFO@@PAPAX4@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HMODULE); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = FreeLibrary;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
