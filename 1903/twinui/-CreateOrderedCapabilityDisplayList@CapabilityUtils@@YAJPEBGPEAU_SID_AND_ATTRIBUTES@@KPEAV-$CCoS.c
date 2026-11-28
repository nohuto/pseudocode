/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180455AAC (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1801B9220 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1802B3878 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1803833D0 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x18038348C (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180383C60 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x180383D68 (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x180383E80 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180384428 (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x180384850 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        const wchar_t *pszPackageSid,
        _SID_AND_ATTRIBUTES *rgCapabilities,
        unsigned int cCapabilities,
        CCoSimpleArray<CapabilityUtils::CapabilityDisplayData *,4294967294,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *> > *pCapabilityList)
{
  IAppxFactoryInternal *ptr; // rdi
  _SID_AND_ATTRIBUTES *v6; // rsi
  int Instance; // ebx
  int v9; // r15d
  unsigned int dwDisplayOrder; // r14d
  void *Sid; // rcx
  const wchar_t *v12; // rdi
  unsigned int v13; // r8d
  CapabilityUtils::CapabilityDisplayData *v14; // rbx
  wchar_t *pszStringData; // rcx
  unsigned __int64 cchStringData; // rdi
  const CapabilityUtils::CapabilityDisplayStringCompareHelper *v17; // rdx
  const CapabilityUtils::CapabilityDisplayDataCompareHelper *v18; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v19; // rcx
  wchar_t *v20; // rbx
  void *v21; // rdx
  CapabilityUtils::CapabilityDisplayData *v22; // rbx
  wchar_t *v23; // rdi
  const CapabilityUtils::CapabilityDisplayDataCompareHelper *v24; // rdx
  CapabilityUtils::CapabilityDisplayData *pCapabilityDisplayData; // [rsp+38h] [rbp-59h] BYREF
  CapabilityUtils::CapabilityDisplayData *piElem; // [rsp+40h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IAppxFactoryInternal> spAppxFactory; // [rsp+48h] [rbp-49h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+50h] [rbp-41h] BYREF
  __int64 v30; // [rsp+68h] [rbp-29h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v31; // [rsp+70h] [rbp-21h] BYREF
  wchar_t *v32; // [rsp+88h] [rbp-9h] BYREF
  __int64 v33; // [rsp+90h] [rbp-1h]
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *pCapabilityDisplayInfo; // [rsp+98h] [rbp+7h]
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *ppCapabilityDisplayInfo; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 iElem; // [rsp+A8h] [rbp+17h] BYREF
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *v37; // [rsp+B0h] [rbp+1Fh] BYREF
  unsigned __int64 iDuplicate; // [rsp+B8h] [rbp+27h] BYREF
  unsigned __int64 tcompare; // [rsp+C0h] [rbp+2Fh] BYREF
  bool fSensitiveGUID; // [rsp+100h] [rbp+6Fh] BYREF

  ptr = (IAppxFactoryInternal *)cCapabilities;
  v6 = rgCapabilities;
  if ( rgCapabilities && pszPackageSid && pCapabilityList )
  {
    spszDisplayName._pszStringData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszDisplayName);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&spszDisplayName._pszStringData);
    if ( Instance >= 0 )
    {
      v9 = 23;
      if ( (_DWORD)ptr )
      {
        spAppxFactory.ptr_ = ptr;
        while ( 1 )
        {
          dwDisplayOrder = v9;
          if ( !CapabilityUtils::IsDeviceCapabilitySid(v6->Sid) )
            break;
          v32 = 0LL;
          v33 = 0LL;
          pCapabilityDisplayInfo = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&v32);
          Sid = v6->Sid;
          v33 = -1LL;
          pCapabilityDisplayInfo = (CapabilityUtils::_CAPABILITY_DISPLAY_INFO *)-1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(Sid, &v32);
          if ( Instance < 0 )
            goto LABEL_31;
          v12 = v32;
          Instance = CapabilityUtils::DoesClassHaveProperty(v32, 2u, &fSensitiveGUID);
          if ( !fSensitiveGUID )
          {
            spszDisplayName._cchStringData = 0LL;
            spszDisplayName._cchStringDataCapacity = 0LL;
            v30 = 0LL;
            Instance = CapabilityUtils::DoesClassHaveProperty(v12, 1u, (bool *)&pCapabilityDisplayData);
            if ( Instance >= 0 )
            {
              if ( (_BYTE)pCapabilityDisplayData )
              {
                Instance = -2147467259;
              }
              else
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
                spszDisplayName._cchStringDataCapacity = -1LL;
                v30 = -1LL;
                Instance = CapabilityUtils::GetDeviceClassFriendlyName(
                             v12,
                             pszPackageSid,
                             v13,
                             (wchar_t **)&spszDisplayName._cchStringData);
                if ( Instance >= 0 )
                {
                  v14 = (CapabilityUtils::CapabilityDisplayData *)operator new(0x20uLL, &std::nothrow);
                  if ( v14 )
                  {
                    *(_QWORD *)&v14->dwDisplayOrder = 0LL;
                    v14->spFriendlyName._pszStringData = 0LL;
                    v14->spFriendlyName._cchStringData = 0LL;
                    v14->spFriendlyName._cchStringDataCapacity = 0LL;
                  }
                  else
                  {
                    v14 = 0LL;
                  }
                  piElem = v14;
                  if ( v14 )
                  {
                    pszStringData = v14->spFriendlyName._pszStringData;
                    cchStringData = spszDisplayName._cchStringData;
                    spszDisplayName._cchStringData = 0LL;
                    v30 = 0LL;
                    spszDisplayName._cchStringDataCapacity = 0LL;
                    if ( pszStringData )
                      CoTaskMemFree(pszStringData);
                    v14->spFriendlyName._pszStringData = (wchar_t *)cchStringData;
                    v14->spFriendlyName._cchStringDataCapacity = -1LL;
                    v14->spFriendlyName._cchStringData = -1LL;
                    if ( CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v6->Sid, &ppCapabilityDisplayInfo) < 0 )
                      ++v9;
                    else
                      dwDisplayOrder = ppCapabilityDisplayInfo->dwDisplayOrder;
                    v14->dwDisplayOrder = dwDisplayOrder;
                    if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                         pCapabilityList,
                                         v17,
                                         (LPCWCH **)&piElem,
                                         &tcompare) == -2147319765 )
                    {
                      CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                        pCapabilityList,
                        v18,
                        &piElem,
                        &iElem);
                      Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)pCapabilityList,
                                   (CPlayToCharmSessionState **)&piElem,
                                   iElem);
                      if ( Instance >= 0 )
                        goto LABEL_30;
                    }
                    else
                    {
                      Instance = -2147467259;
                    }
                    if ( piElem )
                      CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(piElem);
                    goto LABEL_30;
                  }
                  Instance = -2147024882;
                }
              }
            }
LABEL_30:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
            ptr = spAppxFactory.ptr_;
LABEL_31:
            v19 = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&v32;
LABEL_48:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
            goto LABEL_49;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&v32);
          ptr = spAppxFactory.ptr_;
LABEL_49:
          ++v6;
          ptr = (IAppxFactoryInternal *)((char *)ptr - 1);
          spAppxFactory.ptr_ = ptr;
          if ( !ptr )
            goto LABEL_50;
        }
        v20 = spszDisplayName._pszStringData;
        memset(&v31, 0, sizeof(v31));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        v21 = v6->Sid;
        v31._cchStringData = -1LL;
        v31._cchStringDataCapacity = -1LL;
        Instance = (*(__int64 (__fastcall **)(wchar_t *, void *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v20 + 56LL))(
                     v20,
                     v21,
                     &v31);
        if ( Instance >= 0 )
        {
          v22 = (CapabilityUtils::CapabilityDisplayData *)operator new(0x20uLL, &std::nothrow);
          if ( v22 )
          {
            *(_QWORD *)&v22->dwDisplayOrder = 0LL;
            v22->spFriendlyName._pszStringData = 0LL;
            v22->spFriendlyName._cchStringData = 0LL;
            v22->spFriendlyName._cchStringDataCapacity = 0LL;
          }
          else
          {
            v22 = 0LL;
          }
          piElem = v22;
          if ( v22 )
          {
            v23 = v31._pszStringData;
            memset(&v31, 0, sizeof(v31));
            if ( v22->spFriendlyName._pszStringData )
              CoTaskMemFree(v22->spFriendlyName._pszStringData);
            v22->spFriendlyName._pszStringData = v23;
            v22->spFriendlyName._cchStringDataCapacity = -1LL;
            v22->spFriendlyName._cchStringData = -1LL;
            if ( CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v6->Sid, &v37) < 0 )
              ++v9;
            else
              dwDisplayOrder = v37->dwDisplayOrder;
            v22->dwDisplayOrder = dwDisplayOrder;
            CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
              pCapabilityList,
              v24,
              &piElem,
              &iDuplicate);
            Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)pCapabilityList,
                         (CPlayToCharmSessionState **)&piElem,
                         iDuplicate);
            if ( Instance < 0 && piElem )
              CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(piElem);
            ptr = spAppxFactory.ptr_;
          }
          else
          {
            Instance = -2147024882;
          }
        }
        v19 = &v31;
        goto LABEL_48;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszDisplayName);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
