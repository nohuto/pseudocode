/*
 * XREFs of ?get_Tab@ApplicationViewOperation@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800B5550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::get_Tab(ApplicationViewOperation *this, struct IInspectable **a2)
{
  struct IInspectable **v2; // rbx

  *a2 = 0LL;
  v2 = (struct IInspectable **)((char *)this + 216);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 27);
  *a2 = *v2;
  return 0LL;
}
