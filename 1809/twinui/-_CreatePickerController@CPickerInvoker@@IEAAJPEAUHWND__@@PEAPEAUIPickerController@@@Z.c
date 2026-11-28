/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x18033637C
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803362D0 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$com_agile_query_nothrow@PEAUIPickerController@@@wil@@YAJ$$QEAPEAUIPickerController@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x180335F30 (--$com_agile_query_nothrow@PEAUIPickerController@@@wil@@YAJ$$QEAPEAUIPickerController@@PEAPEAUIA.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180336038 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1803364E8 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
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
  __int64 v11; // rcx
  struct IPickerController *ppv; // [rsp+70h] [rbp+8h] BYREF
  IUnknown *v14; // [rsp+80h] [rbp+18h] BYREF
  char *v15; // [rsp+88h] [rbp+20h]

  *a3 = 0LL;
  v6 = (RTL_SRWLOCK *)((char *)this + 56);
  v15 = (char *)this + 56;
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  v7 = *((_BYTE *)this + 64) != 0 ? 0x800704C7 : 0;
  if ( !*((_BYTE *)this + 64) )
  {
    ppv = 0LL;
    v8 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v8 = &CLSID_PickerControllerLocalServer;
    v9 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v8->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v8->Data1 )
      v9 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v8->Data4;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      PickerController = FindAndCreatePickerController(a2, (LPVOID *)&ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      PickerController = CoCreateInstance(
                           &CLSID_PickerControllerLocalServer,
                           0LL,
                           4u,
                           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                           (LPVOID *)&ppv);
    }
    v7 = PickerController;
    if ( PickerController >= 0 )
    {
      v14 = (IUnknown *)ppv;
      v11 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      v7 = wil::com_agile_query_nothrow<IPickerController *>(&v14, (IAgileReference **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v7 >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a3);
  return (unsigned int)v7;
}
