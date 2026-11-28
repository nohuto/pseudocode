/*
 * XREFs of ?RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z @ 0x180023C90
 * Callers:
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x180023BD8 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonLongPressedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonLongPressedEventArgs@6789@@Z@Z @ 0x180023F30 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAV.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonDoubleClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonDoubleClickedEventArgs@6789@@Z@Z @ 0x180024050 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Wind_ea_180024050.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonClickedEventArgs@6789@@Z@Z @ 0x180024170 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Wind_ea_180024170.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PenEventsAdapter::RuntimeClassInitialize(PenEventsAdapter *this, struct IClickNote *a2)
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
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int128 v18; // [rsp+28h] [rbp-19h] BYREF
  __int64 v19; // [rsp+38h] [rbp-9h] BYREF
  __int64 v20; // [rsp+40h] [rbp-1h] BYREF
  __int64 v21; // [rsp+48h] [rbp+7h] BYREF
  __int64 v22; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v25; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v23[1] = -2LL;
  *((_QWORD *)this + 3) = a2;
  v20 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Devices.Input.PenButtonListenerPartner",
    0x38u,
    0x37u);
  v3 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_6f8d31e6_8b2e_5cbf_a503_706f265eeded, &v20);
  v5 = ActivationFactory;
  v25 = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (unsigned int)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v18);
    goto LABEL_18;
  }
  v19 = 0LL;
  v6 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v19);
  v5 = v7;
  if ( v7 < 0 )
  {
    v17 = 87LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, 1LL);
    v5 = v7;
    if ( v7 < 0 )
    {
      v17 = 91LL;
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
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v19)(
             v19,
             &GUID_8245c376_1ee3_53f7_b1f7_8334a16f2815,
             (char *)this + 16);
      v5 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v18 = PenEventsAdapter::OnTailButtonClicked;
        DWORD2(v18) = 0;
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v18;
        *(_QWORD *)&v18 = this;
        wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs *)>(
          v23,
          &v18,
          &hstringHeader);
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v8 + 72LL))(
                *v8,
                v23[0],
                (char *)this + 32);
        v5 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x63,
            (unsigned int)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
            (const char *)(unsigned int)v10,
            v18);
        }
        else
        {
          *(_QWORD *)&v18 = PenEventsAdapter::OnTailButtonDoubleClicked;
          DWORD2(v18) = 0;
          *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v18;
          *(_QWORD *)&v18 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *)>(
            &v22,
            &v18,
            &hstringHeader);
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v8 + 88LL))(
                  *v8,
                  v22,
                  (char *)this + 40);
          v5 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x65,
              (unsigned int)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
              (const char *)(unsigned int)v11,
              v18);
          }
          else
          {
            *(_QWORD *)&v18 = PenEventsAdapter::OnTailButtonLongPressed;
            DWORD2(v18) = 0;
            *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v18;
            *(_QWORD *)&v18 = this;
            wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonLongPressedEventArgs *)>(
              &v21,
              &v18,
              &hstringHeader);
            v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v8 + 104LL))(
                    *v8,
                    v21,
                    (char *)this + 48);
            v5 = v12;
            if ( v12 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x67,
                (unsigned int)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                (const char *)(unsigned int)v12,
                v18);
            else
              v5 = 0;
            v13 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
          v14 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        v15 = v23[0];
        if ( v23[0] )
        {
          v23[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_17;
      }
      v17 = 95LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
    (const char *)(unsigned int)v7,
    v18);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v5;
}
