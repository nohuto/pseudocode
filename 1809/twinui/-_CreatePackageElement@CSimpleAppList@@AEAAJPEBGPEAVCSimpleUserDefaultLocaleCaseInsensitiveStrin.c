/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x18028E290
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18028DDAC (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180289644 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18028D62C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803EEC6C (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1803EECCC (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803EEF74 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803EF19C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803F18C4 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r9
  unsigned int v13; // edi
  DirectUI::DUIXmlParser *v14; // rax
  HGDIOBJ v15; // rax
  struct IWICBitmapSource **ppv; // [rsp+20h] [rbp-20h]
  struct IWICImagingFactory *v18; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v19; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v20; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  v20 = this;
  *a4 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &v20);
  if ( Instance >= 0 )
  {
    Instance = DirectUI::Element::SetAccName(v20, a2);
    if ( Instance >= 0 )
    {
      if ( dword_1805AF700 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 64LL) )
      {
        Init_thread_header(&dword_1805AF700);
        if ( dword_1805AF700 == -1 )
        {
          dword_1805AF704 = CLauncherSettings::GetScaleFactorForPart(v10, v9);
          Init_thread_footer(&dword_1805AF700);
        }
      }
      v11 = 10410LL;
      if ( dword_1805AF704 == 140 )
      {
        v11 = 10411LL;
      }
      else if ( dword_1805AF704 == 180 )
      {
        v11 = 10412LL;
      }
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v18);
      if ( Instance >= 0 )
      {
        ppv = &v19;
        Instance = LoadImageWithWIC(v18, &_ImageBase, v11);
        if ( Instance >= 0 )
        {
          Instance = ConvertWICBitmapToHBITMAP(v18, v19, (HBITMAP *)&ho);
          if ( Instance >= 0 )
          {
            LOBYTE(v12) = 2;
            LODWORD(ppv) = -1;
            Instance = DUI_SetDescendentElementBitmap(v20, L"LockScreenPackageImage", ho, v12, ppv);
            DeleteObject(ho);
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v19->lpVtbl->Release)(v19);
        }
        ((void (__fastcall *)(struct IWICImagingFactory *))v18->lpVtbl->Release)(v18);
        if ( Instance >= 0 )
        {
          v13 = 0;
          do
          {
            if ( (unsigned __int64)v13 >= *((_QWORD *)a3 + 1) )
              break;
            v14 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v14,
                         L"LockScreenPackageApp",
                         0LL,
                         0LL,
                         0LL,
                         (struct DirectUI::Element **)&ho);
            if ( Instance >= 0 )
            {
              Instance = DUI_SetElementStringProperty(
                           (struct DirectUI::Element *)ho,
                           DirectUI::Element::ContentProp,
                           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * v13),
                           (HINSTANCE)&_ImageBase);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(v20, (struct DirectUI::Element *)ho);
                v15 = ho;
                if ( Instance >= 0 )
                  v15 = 0LL;
                ho = v15;
              }
              DUI_SafeDestroyElement((struct DirectUI::Element **)&ho);
            }
            ++v13;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            *a4 = v20;
            v20 = 0LL;
          }
        }
      }
    }
    DUI_SafeDestroyElement(&v20);
  }
  return (unsigned int)Instance;
}
