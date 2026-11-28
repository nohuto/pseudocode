/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272E1C
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18026B820 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x18026D1B0 (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x180272CF8 (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, wchar_t **ppszHeadText)
{
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS openwithlayout; // eax
  int ptr; // edi
  bool v6; // zf
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IMMERSIVE_OPENWITH_FLAGS v8; // eax
  const _GUID *v9; // rcx
  IPersistString2 *v10; // r8
  int v11; // ebx
  IAssociationElement *v12; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyTypeName; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> spAssociationElement; // [rsp+70h] [rbp+20h] BYREF

  *ppszHeadText = 0LL;
  LODWORD(spAssociationElement.ptr_) = 0;
  openwithlayout = this->_openwithlayout;
  if ( (openwithlayout & 1) == 0 )
  {
    v6 = (openwithlayout & 0x40) == 0;
    openwithflags = this->_openwithflags;
    if ( !v6 )
    {
      if ( (openwithflags & 8) != 0 )
      {
LABEL_7:
        if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(
               this->_spszTypeId._pszStringData,
               ACTIONID_STRING_HEAD,
               (int *)&spAssociationElement) )
        {
          ptr = (int)spAssociationElement.ptr_;
          goto LABEL_29;
        }
LABEL_9:
        v8 = this->_openwithflags;
        if ( (v8 & 0x80u) == 0 )
        {
          if ( (v8 & 8) != 0 )
          {
            ptr = this->_fNoRecommendedHandlers ? 3106 : 3122;
          }
          else if ( (v8 & 0x10) != 0 )
          {
            ptr = 3216;
          }
          else if ( this->_fEmptyExt || (this->_openwithlayout & 2) != 0 )
          {
            if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&spAssociationElement) < 0 )
              ptr = 3121;
            else
              ptr = 3224 - (LOBYTE(spAssociationElement.ptr_) != 0);
          }
          else if ( this->_fNoRecommendedHandlers )
          {
            ptr = 3110;
          }
          else if ( (v8 & 0x40) == 0 || (v8 & 1) != 0 )
          {
            ptr = 3215;
          }
          else if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&spAssociationElement) < 0 )
          {
            ptr = 3126;
          }
          else
          {
            ptr = 3226 - (LOBYTE(spAssociationElement.ptr_) != 0);
          }
        }
        else
        {
          ptr = this->_fNoRecommendedHandlers ? 3130 : 3127;
        }
        goto LABEL_29;
      }
      if ( !this->_spCStoreAssocHandler.ptr_ )
      {
        ptr = 3108;
        goto LABEL_29;
      }
    }
    if ( (openwithflags & 8) == 0 )
      goto LABEL_9;
    goto LABEL_7;
  }
  ptr = 3101;
LABEL_29:
  if ( (this->_openwithflags & 0x80u) == 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(
                           (HINSTANCE__ *)&CLSID_OpenControlPanel,
                           ptr,
                           ppszHeadText,
                           this->_spszTypeId._pszStringData);
  spAssociationElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssociationElement);
  v11 = AssocElemCreateForClass(v9, this->_spszTypeId._pszStringData, v10, (void **)&spAssociationElement.ptr_);
  if ( v11 >= 0 )
  {
    memset(&spszFriendlyTypeName, 0, sizeof(spszFriendlyTypeName));
    v12 = spAssociationElement.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyTypeName);
    spszFriendlyTypeName._cchStringData = -1LL;
    spszFriendlyTypeName._cchStringDataCapacity = -1LL;
    v11 = v12->QueryString(v12, AQS_FRIENDLYTYPENAME, 0LL, &spszFriendlyTypeName._pszStringData);
    if ( v11 >= 0 )
      v11 = SHFormatResMessageArgAlloc(
              (HINSTANCE__ *)&CLSID_OpenControlPanel,
              ptr,
              ppszHeadText,
              spszFriendlyTypeName._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyTypeName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssociationElement);
  if ( (this->_openwithflags & 0x80u) == 0 || v11 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(
                           (HINSTANCE__ *)&CLSID_OpenControlPanel,
                           ptr,
                           ppszHeadText,
                           this->_spszTypeId._pszStringData);
  return (unsigned int)v11;
}
