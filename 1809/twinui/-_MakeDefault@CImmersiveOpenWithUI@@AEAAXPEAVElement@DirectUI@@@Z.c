/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18025767C
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180251370 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A7470 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9604 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18025042C (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x180250BC8 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180251720 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180252B08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@wil@@.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x180253438 (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180253E28 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, struct DirectUI::Element *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  unsigned int i; // r15d
  __int64 v9; // rbx
  LPCWCH v10; // rbx
  LPCWCH v11; // rbx
  LPVOID v12; // rdi
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v14; // rax
  CImmersiveOpenWithUI *v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rbx
  HSTRING v18; // rbx
  HSTRING v19; // rbx
  const WCHAR *v20; // rbx
  const WCHAR *v21; // rax
  LPVOID v22; // rbx
  PCWSTR v23; // rax
  __int64 v24; // r9
  unsigned int j; // r15d
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rbx
  const WCHAR *v29; // rbx
  const WCHAR *v30; // rax
  CImmersiveOpenWithUI *v31; // rcx
  LPVOID v32; // rdi
  PCWSTR v33; // rbx
  PCWSTR v34; // rax
  __int64 v35; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v36; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v39[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v40; // [rsp+90h] [rbp+30h] BYREF
  struct DirectUI::Element *v41; // [rsp+98h] [rbp+38h] BYREF
  HSTRING v42; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+48h] BYREF

  v41 = a2;
  if ( (*((_BYTE *)this + 512) & 0x10) != 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AppUrlDefaults, 0LL, 1u, &GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba, &ppv) >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::ReportUsageToService(v5, v4, v6);
      v35 = 0LL;
      LODWORD(v40) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers((__int64)this, &v35, v7) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 56LL))(v35, &v40) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) )
        {
          for ( i = 0; i < (unsigned int)v40; ++i )
          {
            v9 = v35;
            lpString2 = 0LL;
            string = 0LL;
            v42 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v9 + 48LL))(v9, i, &lpString2) >= 0 )
            {
              v10 = lpString2;
              WindowsDeleteString(string);
              string = 0LL;
              if ( (*(int (__fastcall **)(LPCWCH, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string) >= 0 )
              {
                v11 = lpString2;
                WindowsDeleteString(v42);
                v42 = 0LL;
                if ( (*(int (__fastcall **)(LPCWCH, HSTRING *))(*(_QWORD *)v11 + 56LL))(v11, &v42) >= 0 )
                {
                  v12 = ppv;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v14 = WindowsGetStringRawBuffer(v42, 0LL);
                  (*(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)v12 + 32LL))(
                    v12,
                    v14,
                    StringRawBuffer,
                    0LL);
                }
              }
            }
            WindowsDeleteString(v42);
            v42 = 0LL;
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
                      (__int64)this + 424,
                      (unsigned __int8 *)&v41,
                      &v42) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&lpString2,
              0LL);
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                        v15,
                        *(struct IAssocHandler **)v42,
                        (unsigned __int16 **)&lpString2) >= 0 )
            {
              v16 = 0;
              if ( (_DWORD)v40 )
              {
                while ( 1 )
                {
                  v17 = v35;
                  v36 = 0LL;
                  v42 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                  if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, v16, &v36) >= 0 )
                  {
                    v18 = v36;
                    WindowsDeleteString(string);
                    string = 0LL;
                    if ( (*(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v18 + 152LL))(v18, &string) >= 0 )
                    {
                      v19 = v36;
                      WindowsDeleteString(v42);
                      v42 = 0LL;
                      if ( (*(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, &v42) >= 0 )
                      {
                        v20 = lpString2;
                        v21 = WindowsGetStringRawBuffer(v42, 0LL);
                        if ( CompareStringOrdinal(v21, -1, v20, -1, 1) == 2 )
                          break;
                      }
                    }
                  }
                  WindowsDeleteString(v42);
                  v42 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                  if ( ++v16 >= (unsigned int)v40 )
                    goto LABEL_27;
                }
                v22 = ppv;
                v23 = WindowsGetStringRawBuffer(string, 0LL);
                LOBYTE(v24) = 1;
                (*(void (__fastcall **)(LPVOID, LPCWCH, PCWSTR, __int64))(*(_QWORD *)v22 + 32LL))(
                  v22,
                  lpString2,
                  v23,
                  v24);
                WindowsDeleteString(v42);
                v42 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
              }
            }
          }
LABEL_27:
          for ( j = 0; j < (unsigned int)v40; ++j )
          {
            v26 = v35;
            v39[0] = 0LL;
            v36 = 0LL;
            v42 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, j, v39) >= 0 )
            {
              v27 = v39[0];
              WindowsDeleteString(v36);
              v36 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 152LL))(v27, &v36) >= 0 )
              {
                v28 = v39[0];
                WindowsDeleteString(v42);
                v42 = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 56LL))(v28, &v42) >= 0 )
                {
                  v29 = lpString2;
                  v30 = WindowsGetStringRawBuffer(v42, 0LL);
                  if ( CompareStringOrdinal(v30, -1, v29, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(v31, string, v36) )
                    {
                      v32 = ppv;
                      v33 = WindowsGetStringRawBuffer(string, 0LL);
                      v34 = WindowsGetStringRawBuffer(v42, 0LL);
                      (*(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)v32 + 32LL))(
                        v32,
                        v34,
                        v33,
                        0LL);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(v42);
            v42 = 0LL;
            WindowsDeleteString(v36);
            v36 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
          }
          WindowsDeleteString(string);
          string = 0LL;
          if ( lpString2 )
            CoTaskMemFree((LPVOID)lpString2);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                   (__int64)this + 424,
                   (unsigned __int8 *)&v41,
                   &v42) >= 0 )
  {
    v40 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(v42, &v40) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 24LL))(v40, 1LL);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v40);
  }
}
