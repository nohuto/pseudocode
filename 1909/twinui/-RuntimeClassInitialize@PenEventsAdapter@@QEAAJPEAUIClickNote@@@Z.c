/*
 * XREFs of ?RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z @ 0x1800C4870
 * Callers:
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x1800C4078 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonClickedEventArgs@6789@@Z@Z @ 0x1800C3E50 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAV.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonDoubleClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonDoubleClickedEventArgs@6789@@Z@Z @ 0x1800C3F08 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Wind_ea_1800C3F08.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonLongPressedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonLongPressedEventArgs@6789@@Z@Z @ 0x1800C3FC0 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Wind_ea_1800C3FC0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PenEventsAdapter::RuntimeClassInitialize(PenEventsAdapter *this, struct IClickNote *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 v17; // [rsp+28h] [rbp-19h] BYREF
  __int64 v18; // [rsp+38h] [rbp-9h] BYREF
  __int64 v19; // [rsp+40h] [rbp-1h] BYREF
  __int64 v20; // [rsp+48h] [rbp+7h] BYREF
  __int64 v21; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v22[2]; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v24; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v22[1] = -2LL;
  *((_QWORD *)this + 3) = a2;
  v19 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Devices.Input.PenButtonListenerPartner",
    0x38u,
    0x37u);
  v3 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_6f8d31e6_8b2e_5cbf_a503_706f265eeded, &v19);
  v5 = ActivationFactory;
  v24 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v18 = 0LL;
    v6 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v18);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, 1LL);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v9 = (_QWORD *)((char *)this + 16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v18)(
               v18,
               &GUID_8245c376_1ee3_53f7_b1f7_8334a16f2815,
               (char *)this + 16);
        v5 = v7;
        if ( v7 >= 0 )
        {
          *(_QWORD *)&v17 = PenEventsAdapter::OnTailButtonClicked;
          DWORD2(v17) = 0;
          *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v17;
          *(_QWORD *)&v17 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs *)>(
            v22,
            (__int64 *)&v17,
            (__int128 *)&hstringHeader);
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v9 + 72LL))(
                  *v9,
                  v22[0],
                  (char *)this + 32);
          v5 = v10;
          if ( v10 >= 0 )
          {
            *(_QWORD *)&v17 = PenEventsAdapter::OnTailButtonDoubleClicked;
            DWORD2(v17) = 0;
            *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v17;
            *(_QWORD *)&v17 = this;
            wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *)>(
              &v21,
              (__int64 *)&v17,
              (__int128 *)&hstringHeader);
            v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v9 + 88LL))(
                    *v9,
                    v21,
                    (char *)this + 40);
            v5 = v11;
            if ( v11 >= 0 )
            {
              *(_QWORD *)&v17 = PenEventsAdapter::OnTailButtonLongPressed;
              DWORD2(v17) = 0;
              *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v17;
              *(_QWORD *)&v17 = this;
              wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonLongPressedEventArgs *)>(
                &v20,
                (__int64 *)&v17,
                (__int128 *)&hstringHeader);
              v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v9 + 104LL))(
                      *v9,
                      v20,
                      (char *)this + 48);
              v5 = v12;
              if ( v12 >= 0 )
                v5 = 0;
              else
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x5F,
                  (__int64)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                  (const char *)(unsigned int)v12);
              v13 = v20;
              if ( v20 )
              {
                v20 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5D,
                (__int64)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                (const char *)(unsigned int)v11);
            }
            v14 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5B,
              (__int64)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
              (const char *)(unsigned int)v10);
          }
          v15 = v22[0];
          if ( v22[0] )
          {
            v22[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          goto LABEL_23;
        }
        v8 = 87LL;
      }
      else
      {
        v8 = 83LL;
      }
    }
    else
    {
      v8 = 79LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
      (const char *)(unsigned int)v7);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (__int64)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v5;
}
