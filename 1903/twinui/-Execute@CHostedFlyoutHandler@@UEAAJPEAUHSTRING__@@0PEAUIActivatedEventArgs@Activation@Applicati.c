/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18011A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x180119EB0 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x18011AF10 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011AF38 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011B42C (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING__ *hstrActionName,
        HSTRING hstrAppUserModelId,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  int v9; // edi
  Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *ptr; // rbx
  CHostedFlow *v11; // rdi
  const wchar_t *StringRawBuffer; // rax
  CHostedFlow *v13; // rbx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  Windows::ApplicationModel::Actions::IActionActivationInfo **v16; // rdx
  Microsoft::WRL::ComPtr<CHostedFlow> spHostedFlow; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+38h] [rbp-18h] BYREF
  CHostedFlyoutHandler *v20; // [rsp+40h] [rbp-10h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
  v9 = pActivationInfo->QueryInterface(
         pActivationInfo,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         (void **)&spHostedFlyoutActivationInfo);
  if ( v9 >= 0 )
  {
    if ( this->gap18 )
    {
      v9 = -2147417846;
    }
    else
    {
      spHostedFlow.ptr_ = 0LL;
      v20 = (CHostedFlyoutHandler *)((char *)this - 16);
      LODWORD(pActivationInfo) = *((_DWORD *)&this->gap18 + 1);
      *((_DWORD *)&this->gap18 + 1) = (_DWORD)pActivationInfo + 1;
      this->gap18 = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spHostedFlow);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
             &spHostedFlow.ptr_,
             (unsigned int *)&pActivationInfo,
             &v20);
      if ( v9 >= 0 )
      {
        ptr = spHostedFlyoutActivationInfo.ptr_;
        v11 = spHostedFlow.ptr_;
        StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
        v9 = CHostedFlow::Show(v11, StringRawBuffer, hstrActionName, pActivatedEventArgs, ptr);
        if ( v9 >= 0 )
        {
          v13 = spHostedFlow.ptr_;
          pActivationInfo = (Windows::ApplicationModel::Actions::IActionActivationInfo *)spHostedFlow.ptr_;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef((Microsoft::WRL::ComPtr<CHostedFlow> *)&pActivationInfo);
          v15 = *(_QWORD *)&this->_fFlowInProgress;
          v9 = 0;
          if ( v15 != this->_saFlows._celem
            || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->refCount_,
                       v15 + 1,
                       v14),
                v9 >= 0) )
          {
            v16 = (Windows::ApplicationModel::Actions::IActionActivationInfo **)(this->refCount_.refCount
                                                                               + 8
                                                                               * (*(_QWORD *)&this->_fFlowInProgress)++);
            if ( v16 )
            {
              *v16 = 0LL;
              if ( v16 != &pActivationInfo )
              {
                pActivationInfo = 0LL;
                *v16 = (Windows::ApplicationModel::Actions::IActionActivationInfo *)v13;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&pActivationInfo);
        }
      }
      this->gap18 = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spHostedFlow);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
  return (unsigned int)v9;
}
