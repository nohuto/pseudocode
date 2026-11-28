/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027245C
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016A264 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x18026A85C (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x18026DB84 (-IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026EFC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  IAssociationElement **v3; // rax
  IAssociationElement *v4; // rdx
  CStoreHandler *v5; // rcx
  CStoreHandler *v6; // rcx
  Microsoft::WRL::ComPtr<IPersistString2> spPersistString; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> spAssociationElement; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<CStoreHandler> result; // [rsp+50h] [rbp+30h] BYREF
  IAssociationElement *ptr; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( !this->_fEmptyExt || (this->_openwithlayout & 0x20) != 0 )
  {
    if ( !this->_spCStoreAssocHandler.ptr_ )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) || !WindowsStoreHelpers::IsAppStoreEnabled() )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        spPersistString.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersistString);
        if ( (int)AssocCreateElement(
                    &CLSID_AssocProtocolElementIgnoreUnknown,
                    &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    &spPersistString) < 0
          || spPersistString.ptr_->SetString(spPersistString.ptr_, L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          spAssociationElement.ptr_ = 0LL;
          v1 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(
                 &spPersistString,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationElement> >)&spAssociationElement);
          if ( v1 >= 0 )
          {
            ptr = spAssociationElement.ptr_;
            v3 = (IAssociationElement **)Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
                                           &result,
                                           &ptr);
            v4 = 0LL;
            if ( &ptr != v3 )
            {
              v4 = *v3;
              *v3 = 0LL;
            }
            v5 = this->_spCStoreAssocHandler.ptr_;
            this->_spCStoreAssocHandler.ptr_ = (CStoreHandler *)v4;
            if ( v5 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(v5);
            v6 = result.ptr_;
            if ( result.ptr_ )
            {
              result.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(v6);
            }
            v1 = this->_spCStoreAssocHandler.ptr_ == 0LL ? 0x8007000E : 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssociationElement);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersistString);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}
