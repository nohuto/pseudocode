/*
 * XREFs of ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1802EEB50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1802EE024 (--0-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1802EE66C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ.c)
 */

__int64 __fastcall EDPNotificationHost::WindowShowEnterpriseIndicatorChanged(RTL_SRWLOCK *this, HWND a2)
{
  unsigned int v3; // edi
  int CallbackArray; // eax
  __int64 *v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IObjectArray *v20; // [rsp+80h] [rbp+20h] BYREF
  __int64 v21; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 8, &v20);
  if ( CallbackArray >= 0 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
      (__int64)&v11,
      (__int64)v20);
    LODWORD(v13) = 0;
    v15 = &v11;
    v14 = 0LL;
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(&v13);
    v6 = (__int64 *)&v16;
    v16 = v12;
    v18 = &v11;
    v17 = 0LL;
    while ( 1 )
    {
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(v6);
      if ( (_DWORD)v13 == v16 && v15 == v18 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        goto LABEL_12;
      }
      v7 = v14;
      v21 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v8 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v7 + 40LL))(v7, a2);
      v9 = v8;
      if ( v8 < 0 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      LODWORD(v13) = v13 + 1;
      v6 = &v13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      387LL,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v3 = v9;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      383LL,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return v3;
}
