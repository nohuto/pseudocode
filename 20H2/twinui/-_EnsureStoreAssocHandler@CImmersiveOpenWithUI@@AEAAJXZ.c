/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180008D7C
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180009160 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180008FAC (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000909C (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x1800090E0 (-IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017950 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  WindowsStoreHelpers *v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 544) || (*((_BYTE *)this + 548) & 0x20) != 0 )
  {
    if ( !*((_QWORD *)this + 202) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) || !WindowsStoreHelpers::IsAppStoreEnabled(v3) )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( (int)AssocCreateElement(
                    &CLSID_AssocProtocolElementIgnoreUnknown,
                    &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    &v8) < 0
          || (*(int (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v8 + 32LL))(v8, L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          v9 = 0LL;
          v1 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v8, &v9);
          if ( v1 >= 0 )
          {
            v11 = v9;
            v4 = (__int64 *)Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(&v10, &v11);
            v5 = 0LL;
            if ( &v11 != v4 )
            {
              v5 = *v4;
              *v4 = 0LL;
            }
            v6 = *((_QWORD *)this + 202);
            *((_QWORD *)this + 202) = v5;
            if ( v6 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release();
            if ( v10 )
            {
              v10 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release();
            }
            v1 = *((_QWORD *)this + 202) == 0LL ? 0x8007000E : 0;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}
