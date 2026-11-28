/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AA980
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802AA49C (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A76C4 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802A9D1C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x18041301C (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x18041307C (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x180415CF4 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const wchar_t *pszPackageFullName,
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *prgAppDisplayNames,
        DirectUI::Element **ppePackage)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  int v9; // eax
  unsigned int v10; // edx
  CLauncherSettings *v11; // rcx
  __int64 v12; // rdi
  LOAD_IMAGE_WITH_WIC_OPTION v13; // r9d
  unsigned int v14; // edi
  DirectUI::DUIXmlParser *v15; // rax
  DirectUI::Element *v16; // rax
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
    DirectUI::Element::SetAccName(pePackage, pszPackageFullName);
    Instance = v9;
    if ( v9 >= 0 )
    {
      if ( dword_1805D9DEC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 64LL) )
      {
        Init_thread_header(&dword_1805D9DEC);
        if ( dword_1805D9DEC == -1 )
        {
          s_scaleFactor = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v11, v10);
          Init_thread_footer(&dword_1805D9DEC);
        }
      }
      v12 = 10410LL;
      if ( s_scaleFactor == SCALE_140_PERCENT )
      {
        v12 = 10411LL;
      }
      else if ( s_scaleFactor == SCALE_180_PERCENT )
      {
        v12 = 10412LL;
      }
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&pWICFactory);
      if ( Instance >= 0 )
      {
        Instance = LoadImageWithWIC(
                     pWICFactory,
                     (HINSTANCE__ *)&CLSID_OpenControlPanel,
                     (const wchar_t *)v12,
                     v13,
                     &pWICBitmapSource);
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
          v14 = 0;
          do
          {
            if ( v14 >= prgAppDisplayNames->_celem )
              break;
            v15 = CDUIResourceManager::GetParserForThread(&g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v15,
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
                           prgAppDisplayNames->_parray[v14],
                           (HINSTANCE__ *)&CLSID_OpenControlPanel);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(pePackage, peAppDisplayName);
                v16 = peAppDisplayName;
                if ( Instance >= 0 )
                  v16 = 0LL;
                peAppDisplayName = v16;
              }
              DUI_SafeDestroyElement(&peAppDisplayName);
            }
            ++v14;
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
