/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x1800178C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x18002FB10 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run(
        __int64 a1)
{
  struct IObjectArray *v2; // rbx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int Count; // eax
  unsigned int v5; // edi
  unsigned int v7; // [rsp+50h] [rbp+20h] BYREF
  struct IObjectArray *v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(*(_QWORD *)(a1 + 16) + 168LL), &v8) >= 0 )
  {
    v2 = v8;
    GetCount = v8->lpVtbl->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v8, &v7);
    }
    else
    {
      Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v8, &v7);
      v2 = v8;
    }
    if ( Count >= 0 )
    {
      v5 = 0;
      if ( v7 )
      {
        while ( 1 )
        {
          v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v2->lpVtbl->GetAt)(
                 v2,
                 v5,
                 &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5,
                 &v9) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
              v9,
              *(unsigned int *)(a1 + 40),
              *(_QWORD *)(a1 + 32));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ++v5 >= v7 )
            break;
          v2 = v8;
        }
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
