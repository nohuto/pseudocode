/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802CC7FC
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1802CC754 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802CC4DC (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1802CC978 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::_CreatePickerController(
        CPickerInvoker *this,
        HWND a2,
        struct IPickerController **a3)
{
  RTL_SRWLOCK *v6; // rbx
  signed int v7; // edi
  GUID *v8; // rdx
  __int64 v9; // rax
  int PickerController; // eax
  IUnknown *v11; // rbp
  __int64 v12; // rcx
  HRESULT AgileReference; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown *pUnk; // [rsp+60h] [rbp+8h] BYREF
  char *v17; // [rsp+70h] [rbp+18h]

  *a3 = 0LL;
  v6 = (RTL_SRWLOCK *)((char *)this + 56);
  v17 = (char *)this + 56;
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  v7 = *((_BYTE *)this + 64) != 0 ? 0x800704C7 : 0;
  if ( !*((_BYTE *)this + 64) )
  {
    pUnk = 0LL;
    v8 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v8 = &CLSID_PickerControllerLocalServer;
    v9 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v8->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v8->Data1 )
      v9 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v8->Data4;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = FindAndCreatePickerController(a2, (LPVOID *)&pUnk);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = CoCreateInstance(
                           &CLSID_PickerControllerLocalServer,
                           0LL,
                           4u,
                           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                           (LPVOID *)&pUnk);
    }
    v7 = PickerController;
    if ( PickerController >= 0 )
    {
      v11 = pUnk;
      v12 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         v11,
                         (IAgileReference **)this + 6);
      v7 = AgileReference;
      if ( AgileReference < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1612LL,
          (__int64)"internal\\sdk\\inc\\wil\\com.h",
          (const char *)(unsigned int)AgileReference);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v7 >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a3);
  return (unsigned int)v7;
}
