/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18024847C
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180245374 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18004AF88 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180243ED4 (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x180244884 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1802456D4 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180246400 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wi.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x180246D2C (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180247260 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803CD158 (SetDefaultAssociationForAssocHandler.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(unsigned __int16 **this, struct DirectUI::Element *a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  unsigned int i; // r14d
  __int64 v7; // rbx
  LPCWCH v8; // rbx
  LPCWCH v9; // rbx
  LPVOID v10; // rdi
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v12; // rax
  CImmersiveOpenWithUI *v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // rbx
  HSTRING v16; // rbx
  HSTRING v17; // rbx
  const WCHAR *v18; // rbx
  const WCHAR *v19; // rax
  LPVOID v20; // rbx
  PCWSTR v21; // rax
  __int64 v22; // r9
  unsigned int j; // r14d
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rbx
  const WCHAR *v27; // rbx
  const WCHAR *v28; // rax
  CImmersiveOpenWithUI *v29; // rcx
  LPVOID v30; // rdi
  PCWSTR v31; // rbx
  PCWSTR v32; // rax
  __int64 v33; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v34; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v37[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v38; // [rsp+90h] [rbp+30h] BYREF
  struct DirectUI::Element *v39; // [rsp+98h] [rbp+38h] BYREF
  HSTRING v40; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+48h] BYREF

  v39 = a2;
  if ( ((_BYTE)this[64] & 0x10) != 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AppUrlDefaults, 0LL, 1u, &GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba, &ppv) >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::GetImpl'::`2'::impl,
        1u,
        v4);
      v33 = 0LL;
      LODWORD(v38) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers((__int64)this, &v33, v5) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, &v38) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) )
        {
          for ( i = 0; i < (unsigned int)v38; ++i )
          {
            v7 = v33;
            lpString2 = 0LL;
            string = 0LL;
            v40 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v7 + 48LL))(v7, i, &lpString2) >= 0 )
            {
              v8 = lpString2;
              WindowsDeleteString(string);
              string = 0LL;
              if ( (*(int (__fastcall **)(LPCWCH, HSTRING *))(*(_QWORD *)v8 + 152LL))(v8, &string) >= 0 )
              {
                v9 = lpString2;
                WindowsDeleteString(v40);
                v40 = 0LL;
                if ( (*(int (__fastcall **)(LPCWCH, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &v40) >= 0 )
                {
                  v10 = ppv;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v12 = WindowsGetStringRawBuffer(v40, 0LL);
                  (*(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)v10 + 32LL))(
                    v10,
                    v12,
                    StringRawBuffer,
                    0LL);
                }
              }
            }
            WindowsDeleteString(v40);
            v40 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
          }
        }
        else
        {
          lpString2 = 0LL;
          string = 0LL;
          if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      (__int64)(this + 53),
                      &v39,
                      &v40) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&lpString2,
              0LL);
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                        v13,
                        *(struct IAssocHandler **)v40,
                        (unsigned __int16 **)&lpString2) >= 0 )
            {
              v14 = 0;
              if ( (_DWORD)v38 )
              {
                while ( 1 )
                {
                  v15 = v33;
                  v34 = 0LL;
                  v40 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                  if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, v14, &v34) >= 0 )
                  {
                    v16 = v34;
                    WindowsDeleteString(string);
                    string = 0LL;
                    if ( (*(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string) >= 0 )
                    {
                      v17 = v34;
                      WindowsDeleteString(v40);
                      v40 = 0LL;
                      if ( (*(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v17 + 56LL))(v17, &v40) >= 0 )
                      {
                        v18 = lpString2;
                        v19 = WindowsGetStringRawBuffer(v40, 0LL);
                        if ( CompareStringOrdinal(v19, -1, v18, -1, 1) == 2 )
                          break;
                      }
                    }
                  }
                  WindowsDeleteString(v40);
                  v40 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                  if ( ++v14 >= (unsigned int)v38 )
                    goto LABEL_25;
                }
                v20 = ppv;
                v21 = WindowsGetStringRawBuffer(string, 0LL);
                LOBYTE(v22) = 1;
                (*(void (__fastcall **)(LPVOID, LPCWCH, PCWSTR, __int64))(*(_QWORD *)v20 + 32LL))(
                  v20,
                  lpString2,
                  v21,
                  v22);
                WindowsDeleteString(v40);
                v40 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
              }
            }
          }
LABEL_25:
          for ( j = 0; j < (unsigned int)v38; ++j )
          {
            v24 = v33;
            v37[0] = 0LL;
            v34 = 0LL;
            v40 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 48LL))(v24, j, v37) >= 0 )
            {
              v25 = v37[0];
              WindowsDeleteString(v34);
              v34 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 152LL))(v25, &v34) >= 0 )
              {
                v26 = v37[0];
                WindowsDeleteString(v40);
                v40 = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 56LL))(v26, &v40) >= 0 )
                {
                  v27 = lpString2;
                  v28 = WindowsGetStringRawBuffer(v40, 0LL);
                  if ( CompareStringOrdinal(v28, -1, v27, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(v29, string, v34) )
                    {
                      v30 = ppv;
                      v31 = WindowsGetStringRawBuffer(string, 0LL);
                      v32 = WindowsGetStringRawBuffer(v40, 0LL);
                      (*(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)v30 + 32LL))(
                        v30,
                        v32,
                        v31,
                        0LL);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(v40);
            v40 = 0LL;
            WindowsDeleteString(v34);
            v34 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
          }
          WindowsDeleteString(string);
          string = 0LL;
          if ( lpString2 )
            CoTaskMemFree((LPVOID)lpString2);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                   (__int64)(this + 53),
                   &v39,
                   &v38) >= 0 )
  {
    SetDefaultAssociationForAssocHandler(this[43]);
  }
}
