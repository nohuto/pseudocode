/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x180362F58
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18043B6AC (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18019A410 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180297248 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x180362AAC (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x180362B68 (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180363354 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x18036345C (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x180363574 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180363B2C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x180363F54 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        unsigned __int16 *a1,
        CapabilityUtils **a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v4; // rdi
  CapabilityUtils **v6; // rsi
  void *v8; // rdx
  int Instance; // ebx
  int v10; // r15d
  int v11; // r14d
  CapabilityUtils *v12; // rcx
  unsigned __int16 **v13; // r8
  bool *v14; // r9
  const WCHAR *v15; // rdi
  bool *v16; // r9
  const unsigned __int16 *v17; // r8
  CapabilityUtils::CapabilityDisplayData *v18; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v19; // r8
  CapabilityUtils::CapabilityDisplayData *v20; // rbx
  void *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdx
  LPCWSTR *p_lpSubKey; // rcx
  unsigned __int16 *v26; // rbx
  CapabilityUtils *v27; // rdx
  LPVOID *v28; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v29; // r8
  void *v30; // rdi
  __int64 v31; // rdx
  unsigned __int16 **ppv; // [rsp+28h] [rbp-69h]
  unsigned int v34; // [rsp+38h] [rbp-59h] BYREF
  CapabilityUtils::CapabilityDisplayData *v35; // [rsp+40h] [rbp-51h] BYREF
  __int64 v36; // [rsp+48h] [rbp-49h]
  unsigned __int16 *v37; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v38[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v39; // [rsp+60h] [rbp-31h]
  __int64 v40; // [rsp+68h] [rbp-29h]
  void *v41; // [rsp+70h] [rbp-21h] BYREF
  __int64 v42; // [rsp+78h] [rbp-19h]
  __int64 v43; // [rsp+80h] [rbp-11h]
  LPCWSTR lpSubKey; // [rsp+88h] [rbp-9h] BYREF
  __int64 v45; // [rsp+90h] [rbp-1h]
  __int64 v46; // [rsp+98h] [rbp+7h]
  __int64 v47; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 v48; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+1Fh] BYREF
  unsigned __int64 v50; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v51; // [rsp+C0h] [rbp+2Fh] BYREF
  unsigned int v52; // [rsp+100h] [rbp+6Fh] BYREF

  v4 = a3;
  v6 = a2;
  if ( a2 && a1 && a4 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&v37);
    if ( Instance >= 0 )
    {
      v10 = 23;
      if ( (_DWORD)v4 )
      {
        v36 = v4;
        while ( 1 )
        {
          v11 = v10;
          if ( !(unsigned int)CapabilityUtils::IsDeviceCapabilitySid(*v6, v8) )
            break;
          lpSubKey = 0LL;
          v45 = 0LL;
          v46 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v45 = -1LL;
          v46 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance < 0 )
            goto LABEL_31;
          v15 = lpSubKey;
          Instance = CapabilityUtils::DoesClassHaveProperty(
                       lpSubKey,
                       (const unsigned __int16 *)2,
                       (unsigned int)&v52,
                       v14);
          if ( !(_BYTE)v52 )
          {
            *(_QWORD *)v38 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (unsigned int)&v34, v16);
            if ( Instance >= 0 )
            {
              if ( (_BYTE)v34 )
              {
                Instance = -2147467259;
              }
              else
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
                v39 = -1LL;
                v40 = -1LL;
                Instance = CapabilityUtils::GetDeviceClassFriendlyName(v15, a1, v17, (unsigned int)v38, ppv);
                if ( Instance >= 0 )
                {
                  v18 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                    0x20uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
                  v20 = v18;
                  if ( v18 )
                  {
                    memset_0(v18, 0, 0x20uLL);
                    *(_QWORD *)v20 = 0LL;
                    *((_QWORD *)v20 + 1) = 0LL;
                    *((_QWORD *)v20 + 2) = 0LL;
                  }
                  else
                  {
                    v20 = 0LL;
                  }
                  v35 = v20;
                  if ( v20 )
                  {
                    v21 = *(void **)v20;
                    v22 = *(_QWORD *)v38;
                    *(_QWORD *)v38 = 0LL;
                    v40 = 0LL;
                    v39 = 0LL;
                    if ( v21 )
                      CoTaskMemFree(v21);
                    *(_QWORD *)v20 = v22;
                    *((_QWORD *)v20 + 2) = -1LL;
                    *((_QWORD *)v20 + 1) = -1LL;
                    if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v47, v19) < 0 )
                      ++v10;
                    else
                      v11 = *(_DWORD *)(v47 + 8);
                    *((_DWORD *)v20 + 6) = v11;
                    if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                         a4,
                                         v23,
                                         (LPCWCH **)&v35,
                                         &v51) == -2147319765 )
                    {
                      CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                        a4,
                        v24,
                        (__int64)&v35,
                        &v48);
                      Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   a4,
                                   &v35,
                                   v48);
                      if ( Instance >= 0 )
                        goto LABEL_30;
                    }
                    else
                    {
                      Instance = -2147467259;
                    }
                    if ( v35 )
                      CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v35);
                    goto LABEL_30;
                  }
                  Instance = -2147024882;
                }
              }
            }
LABEL_30:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
            v4 = v36;
LABEL_31:
            p_lpSubKey = &lpSubKey;
LABEL_48:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
            goto LABEL_49;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v4 = v36;
LABEL_49:
          v6 += 2;
          v36 = --v4;
          if ( !v4 )
            goto LABEL_50;
        }
        v26 = v37;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        v27 = *v6;
        v42 = -1LL;
        v43 = -1LL;
        Instance = (*(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, void **))(*(_QWORD *)v26 + 56LL))(
                     v26,
                     v27,
                     &v41);
        if ( Instance >= 0 )
        {
          v28 = (LPVOID *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v28 )
          {
            memset_0(v28, 0, 0x20uLL);
            *v28 = 0LL;
            v28[1] = 0LL;
            v28[2] = 0LL;
          }
          else
          {
            v28 = 0LL;
          }
          v35 = (CapabilityUtils::CapabilityDisplayData *)v28;
          if ( v28 )
          {
            v30 = v41;
            v41 = 0LL;
            v43 = 0LL;
            v42 = 0LL;
            if ( *v28 )
              CoTaskMemFree(*v28);
            *v28 = v30;
            v28[2] = (LPVOID)-1LL;
            v28[1] = (LPVOID)-1LL;
            if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v49, v29) < 0 )
              ++v10;
            else
              v11 = *(_DWORD *)(v49 + 8);
            *((_DWORD *)v28 + 6) = v11;
            CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
              a4,
              v31,
              (__int64)&v35,
              &v50);
            Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         a4,
                         &v35,
                         v50);
            if ( Instance < 0 && v35 )
              CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v35);
            v4 = v36;
          }
          else
          {
            Instance = -2147024882;
          }
        }
        p_lpSubKey = (LPCWSTR *)&v41;
        goto LABEL_48;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
