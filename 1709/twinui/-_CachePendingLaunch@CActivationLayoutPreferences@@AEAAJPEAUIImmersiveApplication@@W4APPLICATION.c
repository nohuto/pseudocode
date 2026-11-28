/*
 * XREFs of ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x180194DB8
 * Callers:
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x180194A40 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180194B80 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CActivationLayoutPreferences::_CachePendingLaunch(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmAppSource,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        const wchar_t *pszTargetId,
        APPLICATION_VIEW_SIZE_PREFERENCE targetPref)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  signed int v12; // esi
  unsigned __int64 v13; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_rgPending; // r14
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v16; // rdx

  v9 = operator new(0x50uLL, &std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    *((_DWORD *)v9 + 8) = 0;
    v9[5] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 18) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  v12 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    *((_DWORD *)v10 + 18) = targetPref;
    *((_DWORD *)v10 + 8) = sourcePref;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v10 + 5),
            pszTargetId,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
        (Microsoft::WRL::ComPtr<IImmersiveApplication> *)v10 + 3,
        pImmAppSource);
      p_rgPending = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgPending;
      v12 = 0;
      celem = p_rgPending->_celem;
      if ( celem != p_rgPending->_celemCapacity
        || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    p_rgPending,
                    celem + 1,
                    v13),
            v12 >= 0) )
      {
        v16 = &p_rgPending->_parray[p_rgPending->_celem++];
        if ( v16 )
        {
          v11 = 0LL;
          v16->ptr_ = (IAppLayoutOperationItem *)v10;
        }
      }
    }
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v11 + 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v11 + 5));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v11 + 3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v11);
      operator delete(v11);
    }
  }
  return (unsigned int)v12;
}
