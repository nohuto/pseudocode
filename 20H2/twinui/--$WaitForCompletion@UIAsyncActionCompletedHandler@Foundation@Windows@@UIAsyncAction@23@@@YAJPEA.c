/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18026C1C4
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18007DF18 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x18039B808 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 *     _lambda_ed1d1033becf2e3e1347b4172816ddbc_::operator() @ 0x1803A3C98 (_lambda_ed1d1033becf2e3e1347b4172816ddbc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18007ED20 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease @ 0x18009D604 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_ @ 0x18026C0B8 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncActionC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        __int64 a1,
        DWORD a2,
        __int64 a3)
{
  int v5; // ebx
  HWND v6; // rcx
  char v7; // r14
  __int64 v8; // rcx
  DWORD lpdwindex; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12[2]; // [rsp+38h] [rbp-28h] BYREF
  HANDLE pHandles[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+90h] [rbp+30h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+48h] BYREF

  v15 = a3;
  v12[1] = -2LL;
  v12[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v11 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease(&v11);
  v5 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_(&v11);
  LODWORD(v15) = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v11);
    LODWORD(v15) = v5;
    if ( v5 >= 0 )
    {
      v6 = *(HWND *)(v11 + 56);
      pHandles[0] = v6;
      pHandles[1] = 0LL;
      v7 = 0;
      if ( a2 == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v6, pHandles, 1u, 0xFFFFFFFF, lpdwindex, 0) == -1 )
        {
          LODWORD(v15) = -2147467259;
          goto LABEL_14;
        }
        v5 = v15;
      }
      if ( v5 >= 0 && a2 != -1 )
      {
        LODWORD(v15) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
        if ( (int)v15 >= 0 )
        {
          if ( dwindex )
          {
            LODWORD(v15) = -2147023673;
            v7 = 1;
          }
        }
      }
LABEL_14:
      v16 = 0LL;
      if ( v7 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v16) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 72LL))(v16);
      }
      if ( (int)v15 < 0 || *(_DWORD *)(v11 + 48) == 1 )
        goto LABEL_23;
      v8 = v16;
      if ( !v16 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v16) < 0 )
        {
LABEL_23:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
          v5 = v15;
          goto LABEL_24;
        }
        v8 = v16;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v15);
      goto LABEL_23;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return (unsigned int)v5;
}
