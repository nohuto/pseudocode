/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x180009CA8
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180009A40 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosit.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<spThis>,
        const Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *<spszAppId>,
        const Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *<spszPersistingStateName>,
        const Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *<spPosition>,
        DataPersistence::CDataPersistence **a5)
{
  <spThis>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spszAppId>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis>);
  <spThis>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spszPersistingStateName>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis> + 1);
  <spThis>[2].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spPosition>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis> + 2);
  <spThis>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis> + 3);
}
