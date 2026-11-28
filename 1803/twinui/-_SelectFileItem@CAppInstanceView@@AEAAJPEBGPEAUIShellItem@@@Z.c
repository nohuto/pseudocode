/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180297D58
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18029796C (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180286CF8 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1802907B0 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18029650C (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180297378 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_SelectFileItem(CAppInstanceView *this, const WCHAR *a2, struct IShellItem *a3)
{
  signed int Service; // edi
  __int64 *v7; // rax
  __int64 *v8; // rsi
  __int64 v9; // r9
  void *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 *v14; // rbx
  void *v16; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v18; // [rsp+88h] [rbp+48h] BYREF

  ppvOut[1] = (void *)-2LL;
  Service = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (Service = CAppInstanceView::GetSelectionMode(
                      (IUnknown **)this + 10,
                      (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v18),
          Service >= 0)
      && (_DWORD)v18 == 1
      || !(_DWORD)v18 && !*((_QWORD *)this + 25) )
    {
      v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v18 = v7;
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
      Service = v8 == 0LL ? 0x8007000E : 0;
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IStream>::operator=(v8 + 3, (__int64)a3);
        Service = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v8,
                    (__int64)a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    v9);
        if ( Service >= 0 )
        {
          Service = 0;
          v12 = *((_QWORD *)this + 25);
          if ( v12 != *((_QWORD *)this + 27)
            || (Service = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                            (__int64)this + 192,
                            v12 + 1,
                            v10),
                Service >= 0) )
          {
            v13 = (_QWORD *)(*((_QWORD *)this + 24) + 32 * (*((_QWORD *)this + 25))++);
            if ( v13 )
            {
              *v13 = 0LL;
              v13[1] = 0LL;
              v13[2] = 0LL;
              v14 = v13 + 3;
              v13[3] = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v13,
                *v8,
                0xFFFFFFFFFFFFFFFFuLL,
                v11);
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v14, v8 + 3);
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
              Service = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v18);
              if ( (_DWORD)v18 == 1 )
              {
                v16 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
                Service = IUnknown_QueryService(
                            *((IUnknown **)this + 4),
                            &IID_IFilePickerInternal,
                            &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                            &v16);
                if ( Service >= 0 )
                  Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v16 + 152LL))(v16, a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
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
    }
  }
  return (unsigned int)Service;
}
