/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x180107700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::GetRootVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnailParent **a2)
{
  struct IDCompThumbnailParent **v2; // rbx

  v2 = (struct IDCompThumbnailParent **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  *a2 = *v2;
  return 0LL;
}
