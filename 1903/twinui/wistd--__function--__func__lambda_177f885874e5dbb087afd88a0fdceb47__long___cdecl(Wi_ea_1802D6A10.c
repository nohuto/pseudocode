/*
 * XREFs of wistd::__function::__func__lambda_177f885874e5dbb087afd88a0fdceb47__long___cdecl(Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____)_::__clone @ 0x1802D6A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall wistd::__function::__func__lambda_177f885874e5dbb087afd88a0fdceb47__long___cdecl_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_______::__clone(
        wistd::__function::__base<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> *__p,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *a2)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v2; // rbx

  v2 = a2 + 1;
  a2->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)wistd::__function::__func__lambda_177f885874e5dbb087afd88a0fdceb47__long___cdecl_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_______::_vftable_;
  a2[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)__p[1].__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 1);
  v2[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)__p[2].__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2 + 1);
}
