/*
 * XREFs of ?GetTitlebarConfiguration@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800B4140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::GetTitlebarConfiguration(
        ApplicationViewOperation *this,
        struct IApplicationViewTitlebarConfiguration **a2)
{
  struct IApplicationViewTitlebarConfiguration **v2; // rbx

  *a2 = 0LL;
  v2 = (struct IApplicationViewTitlebarConfiguration **)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
    return 2147943568LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 22);
  *a2 = *v2;
  return 0LL;
}
