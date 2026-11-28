/*
 * XREFs of ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1802B6490
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ??$Make@VCBadgeMetadata@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x1802B6198 (--$Make@VCBadgeMetadata@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBadgeMetadata@@@12@XZ.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802B6BA0 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIObjectCollection@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C3090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1803C3090.c)
 */

__int64 __fastcall CBadgeXMLParser::ParseXML(
        CBadgeXMLParser *this,
        const wchar_t *pszAppID,
        int uiNotificationID,
        _FILETIME ftExpiry,
        IStream *pStreamXML,
        Microsoft::WRL::FtmBase **ppBadgeMetadata)
{
  CBadgeXMLParser *v9; // rsi
  Microsoft::WRL::FtmBase **v10; // r14
  HRESULT v11; // edi
  bool v12; // zf
  Microsoft::WRL::ComPtr<CBadgeMetadata> *v13; // rax
  CBadgeMetadata *ptr; // rdx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAsyncCallback> *v15; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAsyncCallback> *v16; // rcx
  LPWSTR *v17; // rdi
  IStream *v18; // rdx
  Microsoft::WRL::FtmBase *v19; // r11
  Microsoft::WRL::FtmBase *v20; // r11
  char v22; // [rsp+50h] [rbp+8h] BYREF

  v9 = this;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq((_MCGEN_TRACE_CONTEXT *)this, &ImmersiveShell_Badge_ParseXML_Start, pszAppID, uiNotificationID);
  v10 = ppBadgeMetadata;
  v11 = -2147024809;
  v12 = pStreamXML == 0LL;
  *ppBadgeMetadata = 0LL;
  if ( !v12 )
    v11 = 0;
  v9->_iErrorLine = -1;
  v9->_iErrorCharacter = -1;
  if ( !v12 )
  {
    v13 = Microsoft::WRL::Details::Make<CBadgeMetadata,>((Microsoft::WRL::ComPtr<CBadgeMetadata> *)&ppBadgeMetadata);
    ptr = 0LL;
    if ( &v22 != (char *)v13 )
    {
      ptr = v13->ptr_;
      v13->ptr_ = 0LL;
    }
    v15 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAsyncCallback> *)v9->_spBadgeMetadata.ptr_;
    v9->_spBadgeMetadata.ptr_ = ptr;
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v15);
    v16 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAsyncCallback> *)ppBadgeMetadata;
    if ( ppBadgeMetadata )
    {
      ppBadgeMetadata = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v16);
    }
    this = (CBadgeXMLParser *)v9->_spBadgeMetadata.ptr_;
    v11 = this == 0LL ? 0x8007000E : 0;
    if ( this )
    {
      v17 = (LPWSTR *)&this[1].gap8;
      CoTaskMemFree(*(LPVOID *)&this[1].gap8);
      v11 = SHStrDupW(pszAppID, v17);
      if ( v11 >= 0 )
      {
        v18 = pStreamXML;
        v9->_spBadgeMetadata.ptr_->_ftExpiry = ftExpiry;
        v9->_spBadgeMetadata.ptr_->_uiNotificationID = uiNotificationID;
        v11 = CBadgeXMLParser::_ParseXML(v9, v18);
        if ( v11 >= 0 )
        {
          *v10 = 0LL;
          if ( InlineIsEqualGUID(&GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            *v10 = v19;
            v19->AddRef(v19);
            v11 = 0;
          }
          else
          {
            if ( (int)Microsoft::WRL::FtmBase::CanCastTo(v19, &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9, v10) < 0 )
            {
              if ( InlineIsEqualGUID(
                     &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9,
                     &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9) )
              {
                v11 = 0;
                *v10 = v20 + 1;
              }
              else
              {
                v11 = -2147467262;
              }
              if ( v11 < 0 )
                goto LABEL_24;
            }
            else
            {
              v11 = 0;
            }
            (*v10)->AddRef(*v10);
          }
        }
      }
    }
  }
LABEL_24:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq((_MCGEN_TRACE_CONTEXT *)this, &ImmersiveShell_Badge_ParseXML_Stop, pszAppID, uiNotificationID);
  return (unsigned int)v11;
}
