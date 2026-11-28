/*
 * XREFs of ?GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z @ 0x18012AA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppListExtensionItem::GetExtensionListItem(
        CAppListExtensionItem *this,
        struct IExtensionListItem **a2)
{
  struct IExtensionListItem **v2; // rbx

  v2 = (struct IExtensionListItem **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  *a2 = *v2;
  return 0LL;
}
