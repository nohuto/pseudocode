/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BA6D0
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BA274 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B604C (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802B9B94 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180471E38 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x180471E80 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804720AC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180472258 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804743C4 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const wchar_t *pszPackageFullName,
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *prgAppDisplayNames,
        DirectUI::Element **ppePackage)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  unsigned int v9; // edx
  CLauncherSettings *v10; // rcx
  unsigned __int16 v11; // di
  LOAD_IMAGE_WITH_WIC_OPTION v12; // r9d
  unsigned int v13; // edi
  DirectUI::DUIXmlParser *v14; // rax
  DirectUI::Element *v15; // rax
  ImageRtlMode pe; // [rsp+28h] [rbp-18h]
  IWICImagingFactory *pWICFactory; // [rsp+30h] [rbp-10h] BYREF
  IWICBitmapSource *pWICBitmapSource; // [rsp+38h] [rbp-8h] BYREF
  DirectUI::Element *pePackage; // [rsp+70h] [rbp+30h] BYREF
  DirectUI::Element *peAppDisplayName; // [rsp+88h] [rbp+48h] BYREF

  pePackage = this;
  *ppePackage = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &pePackage);
  if ( Instance >= 0 )
  {
    Instance = DirectUI::Element::SetAccName(pePackage, pszPackageFullName);
    if ( Instance >= 0 )
    {
      if ( dword_180638620 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
      {
        Init_thread_header(&dword_180638620);
        if ( dword_180638620 == -1 )
        {
          s_scaleFactor = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v10, v9);
          Init_thread_footer(&dword_180638620);
        }
      }
      v11 = 10410;
      if ( s_scaleFactor == SCALE_140_PERCENT )
      {
        v11 = 10411;
      }
      else if ( s_scaleFactor == SCALE_180_PERCENT )
      {
        v11 = 10412;
      }
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&pWICFactory);
      if ( Instance >= 0 )
      {
        Instance = LoadImageWithWIC(pWICFactory, (HINSTANCE__ *)&LInf, (const wchar_t *)v11, v12, &pWICBitmapSource);
        if ( Instance >= 0 )
        {
          Instance = ConvertWICBitmapToHBITMAP(pWICFactory, pWICBitmapSource, (HBITMAP__ **)&peAppDisplayName);
          if ( Instance >= 0 )
          {
            Instance = DUI_SetDescendentElementBitmap(
                         pePackage,
                         L"LockScreenPackageImage",
                         (HBITMAP__ *)peAppDisplayName,
                         2u,
                         0xFFFFFFFF,
                         pe);
            DeleteObject(peAppDisplayName);
          }
          pWICBitmapSource->Release(pWICBitmapSource);
        }
        pWICFactory->Release(pWICFactory);
        if ( Instance >= 0 )
        {
          v13 = 0;
          do
          {
            if ( v13 >= prgAppDisplayNames->_celem )
              break;
            v14 = CDUIResourceManager::GetParserForThread(&g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v14,
                         L"LockScreenPackageApp",
                         0LL,
                         0LL,
                         0LL,
                         &peAppDisplayName);
            if ( Instance >= 0 )
            {
              Instance = DUI_SetElementStringProperty(
                           peAppDisplayName,
                           DirectUI::Element::ContentProp,
                           prgAppDisplayNames->_parray[v13],
                           (HINSTANCE__ *)&LInf);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(pePackage, peAppDisplayName);
                v15 = peAppDisplayName;
                if ( Instance >= 0 )
                  v15 = 0LL;
                peAppDisplayName = v15;
              }
              DUI_SafeDestroyElement(&peAppDisplayName);
            }
            ++v13;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            *ppePackage = pePackage;
            pePackage = 0LL;
          }
        }
      }
    }
    DUI_SafeDestroyElement(&pePackage);
  }
  return (unsigned int)Instance;
}
