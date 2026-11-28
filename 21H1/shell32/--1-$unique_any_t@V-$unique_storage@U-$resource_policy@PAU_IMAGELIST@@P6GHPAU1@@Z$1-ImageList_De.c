/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_IMAGELIST@@P6GHPAU1@@Z$1?ImageList_Destroy@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6997170B
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (__stdcall *)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned int,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (__stdcall *)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned int,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HIMAGELIST); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = ImageList_Destroy;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
