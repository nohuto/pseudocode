/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x18027BD44
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18027B844 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18000AF2C (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18000CDF0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180014AB0 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18027B0F8 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803DFC6C (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1803DFCCC (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803E1B64 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // r9
  unsigned int v14; // edi
  DirectUI::DUIXmlParser *v15; // rax
  HGDIOBJ v16; // rax
  struct IWICBitmapSource **ppv; // [rsp+20h] [rbp-20h]
  struct IWICImagingFactory *v19; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v20; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v21; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  v21 = this;
  *a4 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &v21);
  if ( Instance >= 0 )
  {
    DirectUI::Element::SetAccName(v21, a2);
    Instance = v9;
    if ( v9 >= 0 )
    {
      if ( dword_1805A0DC8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1805A0DC8);
        if ( dword_1805A0DC8 == -1 )
        {
          dword_1805A0DCC = CLauncherSettings::GetScaleFactorForPart(v11, v10);
          Init_thread_footer(&dword_1805A0DC8);
        }
      }
      v12 = 10410LL;
      if ( dword_1805A0DCC == 140 )
      {
        v12 = 10411LL;
      }
      else if ( dword_1805A0DCC == 180 )
      {
        v12 = 10412LL;
      }
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v19);
      if ( Instance >= 0 )
      {
        ppv = &v20;
        Instance = LoadImageWithWIC(v19, &_ImageBase, v12);
        if ( Instance >= 0 )
        {
          Instance = ConvertWICBitmapToHBITMAP(v19, v20, (HBITMAP *)&ho);
          if ( Instance >= 0 )
          {
            LOBYTE(v13) = 2;
            LODWORD(ppv) = -1;
            Instance = DUI_SetDescendentElementBitmap(v21, L"LockScreenPackageImage", ho, v13, ppv);
            DeleteObject(ho);
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v20->lpVtbl->Release)(v20);
        }
        ((void (__fastcall *)(struct IWICImagingFactory *))v19->lpVtbl->Release)(v19);
        if ( Instance >= 0 )
        {
          v14 = 0;
          do
          {
            if ( (unsigned __int64)v14 >= *((_QWORD *)a3 + 1) )
              break;
            v15 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v15,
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
                           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * v14),
                           (unsigned __int64)&_ImageBase);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(v21, (struct DirectUI::Element *)ho);
                v16 = ho;
                if ( Instance >= 0 )
                  v16 = 0LL;
                ho = v16;
              }
              DUI_SafeDestroyElement((struct DirectUI::Element **)&ho);
            }
            ++v14;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            *a4 = v21;
            v21 = 0LL;
          }
        }
      }
    }
    DUI_SafeDestroyElement(&v21);
  }
  return (unsigned int)Instance;
}
