/*
 * XREFs of ?get_ClosingOperation@CPickerClosingEventArgs@@UEAAJPEAPEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@@Z @ 0x180309A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CPickerClosingEventArgs::get_ClosingOperation(
        CPickerClosingEventArgs *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **a2)
{
  struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **v2; // rbx

  v2 = (struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **)((char *)this + 32);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 4);
  *a2 = *v2;
  return 0LL;
}
