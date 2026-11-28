/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803581B4
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18042385C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18019A308 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180282590 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x180357D04 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x180357DC0 (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180358598 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1803586A0 (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x1803587C4 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180358D6C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x180359198 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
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
  CapabilityUtils::CapabilityDisplayData *v18; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v19; // r8
  void *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rdx
  LPCWSTR *p_lpSubKey; // rcx
  unsigned __int16 *v25; // rbx
  CapabilityUtils *v26; // rdx
  CapabilityUtils::CapabilityDisplayData *v27; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v28; // r8
  __int64 v29; // rdi
  __int64 v30; // rdx
  unsigned __int16 **ppv; // [rsp+28h] [rbp-69h]
  unsigned int v33; // [rsp+38h] [rbp-59h] BYREF
  CapabilityUtils::CapabilityDisplayData *v34; // [rsp+40h] [rbp-51h] BYREF
  __int64 v35; // [rsp+48h] [rbp-49h]
  unsigned __int16 *v36; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v37[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v38; // [rsp+60h] [rbp-31h]
  __int64 v39; // [rsp+68h] [rbp-29h]
  __int64 v40; // [rsp+70h] [rbp-21h] BYREF
  __int64 v41; // [rsp+78h] [rbp-19h]
  __int64 v42; // [rsp+80h] [rbp-11h]
  LPCWSTR lpSubKey; // [rsp+88h] [rbp-9h] BYREF
  __int64 v44; // [rsp+90h] [rbp-1h]
  __int64 v45; // [rsp+98h] [rbp+7h]
  __int64 v46; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 v47; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v48; // [rsp+B0h] [rbp+1Fh] BYREF
  unsigned __int64 v49; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v50; // [rsp+C0h] [rbp+2Fh] BYREF
  unsigned int v51; // [rsp+100h] [rbp+6Fh] BYREF

  v4 = a3;
  v6 = a2;
  if ( a2 && a1 && a4 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&v36);
    if ( Instance >= 0 )
    {
      v10 = 23;
      if ( (_DWORD)v4 )
      {
        v35 = v4;
        while ( 1 )
        {
          v11 = v10;
          if ( !(unsigned int)CapabilityUtils::IsDeviceCapabilitySid(*v6, v8) )
            break;
          lpSubKey = 0LL;
          v44 = 0LL;
          v45 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v44 = -1LL;
          v45 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance < 0 )
            goto LABEL_31;
          v15 = lpSubKey;
          Instance = CapabilityUtils::DoesClassHaveProperty(
                       lpSubKey,
                       (const unsigned __int16 *)2,
                       (unsigned int)&v51,
                       v14);
          if ( !(_BYTE)v51 )
          {
            *(_QWORD *)v37 = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (unsigned int)&v33, v16);
            if ( Instance >= 0 )
            {
              if ( (_BYTE)v33 )
              {
                Instance = -2147467259;
              }
              else
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
                v38 = -1LL;
                v39 = -1LL;
                Instance = CapabilityUtils::GetDeviceClassFriendlyName(v15, a1, v17, (unsigned int)v37, ppv);
                if ( Instance >= 0 )
                {
                  v18 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                    0x20uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
                  if ( v18 )
                  {
                    *((_QWORD *)v18 + 3) = 0LL;
                    *(_QWORD *)v18 = 0LL;
                    *((_QWORD *)v18 + 1) = 0LL;
                    *((_QWORD *)v18 + 2) = 0LL;
                  }
                  else
                  {
                    v18 = 0LL;
                  }
                  v34 = v18;
                  if ( v18 )
                  {
                    v20 = *(void **)v18;
                    v21 = *(_QWORD *)v37;
                    *(_QWORD *)v37 = 0LL;
                    v39 = 0LL;
                    v38 = 0LL;
                    if ( v20 )
                      CoTaskMemFree(v20);
                    *(_QWORD *)v18 = v21;
                    *((_QWORD *)v18 + 2) = -1LL;
                    *((_QWORD *)v18 + 1) = -1LL;
                    if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v46, v19) < 0 )
                      ++v10;
                    else
                      v11 = *(_DWORD *)(v46 + 8);
                    *((_DWORD *)v18 + 6) = v11;
                    if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                         a4,
                                         v22,
                                         (LPCWCH **)&v34,
                                         &v50) == -2147319765 )
                    {
                      CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                        a4,
                        v23,
                        (__int64)&v34,
                        &v47);
                      Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   a4,
                                   &v34,
                                   v47);
                      if ( Instance >= 0 )
                        goto LABEL_30;
                    }
                    else
                    {
                      Instance = -2147467259;
                    }
                    if ( v34 )
                      CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v34);
                    goto LABEL_30;
                  }
                  Instance = -2147024882;
                }
              }
            }
LABEL_30:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
            v4 = v35;
LABEL_31:
            p_lpSubKey = &lpSubKey;
LABEL_48:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
            goto LABEL_49;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v4 = v35;
LABEL_49:
          v6 += 2;
          v35 = --v4;
          if ( !v4 )
            goto LABEL_50;
        }
        v25 = v36;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        v26 = *v6;
        v41 = -1LL;
        v42 = -1LL;
        Instance = (*(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, __int64 *))(*(_QWORD *)v25 + 56LL))(
                     v25,
                     v26,
                     &v40);
        if ( Instance >= 0 )
        {
          v27 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                            0x20uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
          if ( v27 )
          {
            *((_QWORD *)v27 + 3) = 0LL;
            *(_QWORD *)v27 = 0LL;
            *((_QWORD *)v27 + 1) = 0LL;
            *((_QWORD *)v27 + 2) = 0LL;
          }
          else
          {
            v27 = 0LL;
          }
          v34 = v27;
          if ( v27 )
          {
            v29 = v40;
            v40 = 0LL;
            v42 = 0LL;
            v41 = 0LL;
            if ( *(_QWORD *)v27 )
              CoTaskMemFree(*(LPVOID *)v27);
            *(_QWORD *)v27 = v29;
            *((_QWORD *)v27 + 2) = -1LL;
            *((_QWORD *)v27 + 1) = -1LL;
            if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v48, v28) < 0 )
              ++v10;
            else
              v11 = *(_DWORD *)(v48 + 8);
            *((_DWORD *)v27 + 6) = v11;
            CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
              a4,
              v30,
              (__int64)&v34,
              &v49);
            Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         a4,
                         &v34,
                         v49);
            if ( Instance < 0 && v34 )
              CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v34);
            v4 = v35;
          }
          else
          {
            Instance = -2147024882;
          }
        }
        p_lpSubKey = (LPCWSTR *)&v40;
        goto LABEL_48;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
