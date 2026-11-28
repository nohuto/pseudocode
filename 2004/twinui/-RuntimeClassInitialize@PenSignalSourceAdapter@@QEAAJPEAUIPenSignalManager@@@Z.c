/*
 * XREFs of ?RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z @ 0x18001EFDC
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z @ 0x18001EF24 (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenUndockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@6789@@Z@Z @ 0x18001F208 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPe.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenDockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@6789@@Z@Z @ 0x18001F328 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Window_ea_18001F328.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenSignalSourceAdapter::RuntimeClassInitialize(
        PenSignalSourceAdapter *this,
        struct IPenSignalManager *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-19h] BYREF
  __int64 v17; // [rsp+30h] [rbp-11h] BYREF
  __int128 v18; // [rsp+38h] [rbp-9h] BYREF
  __int64 v19; // [rsp+48h] [rbp+7h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v22; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20[1] = -2LL;
  *((_QWORD *)this + 3) = a2;
  v17 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Devices.Input.PenDockListenerPartner",
    0x36u,
    0x35u);
  v3 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_3a9a0701_3c7e_5871_9d5a_9f0c1e437748, &v17);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v16);
    goto LABEL_15;
  }
  v16 = 0LL;
  v6 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v16);
  v5 = v7;
  if ( v7 < 0 )
  {
    v15 = 79LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, 2LL);
    v5 = v7;
    if ( v7 < 0 )
    {
      v15 = 83LL;
    }
    else
    {
      v8 = (_QWORD *)((char *)this + 16);
      v9 = *((_QWORD *)this + 2);
      if ( v9 )
      {
        *v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v16)(
             v16,
             &GUID_759f4d90_1dc0_55cb_ad18_b9101456f592,
             (char *)this + 16);
      v5 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v18 = PenSignalSourceAdapter::OnDocked;
        DWORD2(v18) = 0;
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v18;
        *(_QWORD *)&v18 = this;
        wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *)>(
          v20,
          &v18,
          &hstringHeader);
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v8 + 72LL))(
                *v8,
                v20[0],
                (char *)this + 32);
        v5 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5B,
            (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
            (const char *)(unsigned int)v10,
            v16);
        }
        else
        {
          *(_QWORD *)&v18 = PenSignalSourceAdapter::OnUndocked;
          DWORD2(v18) = 0;
          *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v18;
          *(_QWORD *)&v18 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *)>(
            &v19,
            &v18,
            &hstringHeader);
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v8 + 88LL))(
                  *v8,
                  v19,
                  (char *)this + 40);
          v5 = v11;
          if ( v11 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5D,
              (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
              (const char *)(unsigned int)v11,
              v16);
          else
            v5 = 0;
          v12 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        v13 = v20[0];
        if ( v20[0] )
        {
          v20[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        goto LABEL_14;
      }
      v15 = 87LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
    (const char *)(unsigned int)v7,
    v16);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v5;
}
