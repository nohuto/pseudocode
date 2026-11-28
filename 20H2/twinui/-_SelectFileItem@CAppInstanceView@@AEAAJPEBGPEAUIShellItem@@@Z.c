/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802EE344
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1802EDF08 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000754C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012C678 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1802DB254 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1802E6670 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z @ 0x1802EC974 (-_EnsureCapacity@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x1802ED894 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_SelectFileItem(CAppInstanceView *this, const WCHAR *a2, struct IShellItem *a3)
{
  int Service; // esi
  __int64 *v7; // rax
  __int64 *v8; // rdi
  void *v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 *v12; // rbx
  void *v14; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v16; // [rsp+88h] [rbp+48h] BYREF

  ppvOut[1] = (void *)-2LL;
  Service = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (Service = CAppInstanceView::GetSelectionMode(
                      (IUnknown **)this + 10,
                      (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v16),
          Service >= 0)
      && (_DWORD)v16 == 1
      || !(_DWORD)v16 && !*((_QWORD *)this + 25) )
    {
      v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v16 = v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        v7[3] = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(v8 + 3, (__int64)a3);
        Service = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v8,
                    (__int64)a2,
                    0xFFFFFFFFFFFFFFFFuLL);
        if ( Service >= 0 )
        {
          Service = 0;
          v10 = *((_QWORD *)this + 25);
          if ( v10 != *((_QWORD *)this + 27)
            || (Service = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                            (__int64)this + 192,
                            v10 + 1,
                            v9),
                Service >= 0) )
          {
            v11 = (_QWORD *)(*((_QWORD *)this + 24) + 32 * (*((_QWORD *)this + 25))++);
            if ( v11 )
            {
              *v11 = 0LL;
              v11[1] = 0LL;
              v11[2] = 0LL;
              v12 = v11 + 3;
              v11[3] = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v11,
                *v8,
                0xFFFFFFFFFFFFFFFFuLL);
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v12, v8 + 3);
            }
          }
          if ( Service >= 0 )
          {
            v8 = 0LL;
            ppvOut[0] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
            Service = IUnknown_QueryService(
                        *((IUnknown **)this + 4),
                        &IID_IPickerInternal,
                        &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                        ppvOut);
            if ( Service >= 0 )
            {
              Service = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v16);
              if ( (_DWORD)v16 == 1 )
              {
                v14 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
                Service = IUnknown_QueryService(
                            *((IUnknown **)this + 4),
                            &IID_IFilePickerInternal,
                            &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                            &v14);
                if ( Service >= 0 )
                  Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v14 + 152LL))(v14, a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
          }
        }
        if ( v8 )
          CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
            (CAppInstanceView::PickerItemSelected *)v8,
            1);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Service;
}
