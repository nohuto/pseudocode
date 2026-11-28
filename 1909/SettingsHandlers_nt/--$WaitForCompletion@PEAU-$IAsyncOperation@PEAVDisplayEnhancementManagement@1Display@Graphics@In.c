/*
 * XREFs of ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800300F4
 * Callers:
 *     ??$wait_for_completion@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@V?$ComPtr@UIDisplayEnhancementManagement@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIDisplayEnhancementManagement@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x180031F00 (--$wait_for_completion@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@V-$C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EA04 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate_ @ 0x18002E89C (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows--Foundation-.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_________::_2_::FTMEventDelegate_::InternalRelease @ 0x18003534C (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement *> *>(
        void (__fastcall ***a1)(__int64, GUID *, __int64 *),
        DWORD a2,
        int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void (__fastcall **v7)(__int64, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  int lpdwindex; // [rsp+20h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  DWORD dwindex; // [rsp+68h] [rbp+28h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = a3;
  dwindex = a2;
  v16 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_________::_2_::FTMEventDelegate_::InternalRelease(&v16);
  v4 = Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate_(&v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1400LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v4,
      lpdwindex);
    goto LABEL_11;
  }
  v4 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), __int64))(*a1)[6])(a1, v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1401LL;
    goto LABEL_7;
  }
  pHandles = *(HANDLE *)(v16 + 56);
  v4 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  v15 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1413LL;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v16 + 48) == 1 )
  {
    v5 = 0;
  }
  else
  {
    v11 = 0LL;
    v7 = *a1;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
    (*v7)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v8);
    v15 = -2147418113;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 64LL))(v11, &v15);
    v5 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
LABEL_11:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_________::_2_::FTMEventDelegate_::InternalRelease(&v16);
  return v5;
}
