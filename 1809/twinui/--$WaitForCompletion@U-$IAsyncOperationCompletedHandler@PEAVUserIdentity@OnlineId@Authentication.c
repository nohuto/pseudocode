/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180196FF8
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180199520 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1800933D4 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate_ @ 0x180196DC8 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_180196DC8.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  char v5; // bl
  void *v6; // rcx
  HRESULT v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  HANDLE pHandles[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  int v14; // [rsp+78h] [rbp+28h] BYREF
  __int64 dwindex; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  dwindex = a3;
  v14 = a2;
  v11 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v16 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v16);
  v14 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate_(&v16);
  v4 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v16);
    v4 = v14;
    if ( v14 >= 0 )
    {
      v5 = 0;
      v6 = *(void **)(v16 + 56);
      pHandles[1] = 0LL;
      pHandles[0] = v6;
      v7 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      v14 = v7;
      if ( v7 >= 0 && (_DWORD)dwindex )
      {
        v7 = -2147023673;
        v5 = 1;
        v14 = -2147023673;
      }
      v8 = 0LL;
      v13 = 0LL;
      if ( v5 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v13);
        v8 = v13;
        if ( v9 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
          v8 = v13;
        }
        v7 = v14;
      }
      if ( v7 < 0 || *(_DWORD *)(v16 + 48) == 1 )
        goto LABEL_18;
      if ( !v8 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v13) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          v4 = v14;
          goto LABEL_19;
        }
        v8 = v13;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v14);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
