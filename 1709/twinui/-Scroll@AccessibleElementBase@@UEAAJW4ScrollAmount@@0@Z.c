/*
 * XREFs of ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z @ 0x180309540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::Scroll(AccessibleElementBase *this, int horizontalAmount, int verticalAmount)
{
  int Element; // ebx
  LANGID v7; // ax
  __int64 v8; // rdx
  LANGID ThreadUILanguage; // ax
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+30h] [rbp+8h] BYREF

  spScrollViewer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 48),
              &GUID_2ee57b14_e8de_441b_ba80_94bbf2ee0423,
              (void **)&spScrollViewer.ptr_);
  if ( Element >= 0 )
  {
    if ( spScrollViewer.ptr_->IsHorizontal(spScrollViewer.ptr_) )
    {
      if ( horizontalAmount >= 0 )
      {
        if ( horizontalAmount <= 1 )
        {
          ThreadUILanguage = GetThreadUILanguage();
          v8 = (unsigned int)((unsigned int)IsBiDiLocale(ThreadUILanguage) != 0) + 3;
          goto LABEL_13;
        }
        if ( (unsigned int)(horizontalAmount - 3) <= 1 )
        {
          v7 = GetThreadUILanguage();
          v8 = 4 - (unsigned int)((unsigned int)IsBiDiLocale(v7) != 0);
LABEL_13:
          spScrollViewer.ptr_->Scroll(spScrollViewer.ptr_, v8);
        }
      }
    }
    else if ( verticalAmount >= 0 )
    {
      if ( verticalAmount <= 1 )
      {
        v8 = 1LL;
        goto LABEL_13;
      }
      if ( (unsigned int)(verticalAmount - 3) <= 1 )
      {
        v8 = 2LL;
        goto LABEL_13;
      }
    }
    Element = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  return (unsigned int)Element;
}
