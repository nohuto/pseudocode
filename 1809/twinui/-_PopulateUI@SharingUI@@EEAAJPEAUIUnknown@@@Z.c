/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18038F210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800F8BE0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18035AC1C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180367D2C (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803863F8 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x18038B060 (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_0dda55924c3d013e4b5e3db0475af50f___ @ 0x18038B1FC (DirectUI--SimpleTimer--SetHandler__lambda_0dda55924c3d013e4b5e3db0475af50f___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_214b45390178f56b2faf41122cb084a8___ @ 0x18038B264 (DirectUI--SimpleTimer--SetHandler__lambda_214b45390178f56b2faf41122cb084a8___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___ @ 0x18038B2CC (DirectUI--SimpleTimer--SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18038B478 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18038C738 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18038CEE4 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18038DD10 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x1803906F4 (WPP_SF_qdd.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EED50 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  signed int StringWithSourceTitle; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // r8
  volatile signed __int32 *v12; // rax
  CSafeElementProxy *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  CSafeElementProxy *v20; // [rsp+40h] [rbp-C0h] BYREF
  CSafeElementProxy *v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  SharingUI *v24; // [rsp+60h] [rbp-A0h] BYREF
  SharingUI *v25; // [rsp+68h] [rbp-98h] BYREF
  SharingUI *v26; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v27[256]; // [rsp+80h] [rbp-80h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 76) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v6 = Microsoft::WRL::Details::Make<CShareCharmSQMWriter,>(&v22);
    v7 = *v6;
    *v6 = 0LL;
    v8 = *((_QWORD *)this + 64);
    *((_QWORD *)this + 64) = v7;
    v23 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v9 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    StringWithSourceTitle = *((_QWORD *)this + 64) == 0LL ? 0x8007000E : 0;
    if ( *((_QWORD *)this + 64) )
    {
      v24 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___(
                                (__int64)this + 528,
                                &v24);
      if ( StringWithSourceTitle >= 0 )
      {
        v25 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_0dda55924c3d013e4b5e3db0475af50f___(
                                  (__int64)this + 552,
                                  &v25);
        if ( StringWithSourceTitle >= 0 )
        {
          if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v10, v11) )
            *((_DWORD *)this + 148) = 1202241536;
          v26 = this;
          StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_214b45390178f56b2faf41122cb084a8___(
                                    (__int64)this + 576,
                                    &v26);
          if ( StringWithSourceTitle >= 0 )
          {
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 528), *((float *)this + 136));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 552), *((float *)this + 142));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 576), *((float *)this + 148));
            StringWithSourceTitle = GenerateStringWithSourceTitle(
                                      *((_DWORD *)this + 82),
                                      *((const WCHAR **)this + 33),
                                      *((HWND *)this + 30),
                                      0,
                                      0x2539u,
                                      v27);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v27, 0LL);
              if ( StringWithSourceTitle >= 0 )
              {
                StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
                if ( StringWithSourceTitle >= 0 )
                {
                  v12 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                  v21 = (CSafeElementProxy *)v12;
                  v13 = (CSafeElementProxy *)v12;
                  if ( v12 )
                  {
                    _InterlockedIncrement(v12 + 8);
                    v13 = v21;
                  }
                  v20 = v13;
                  if ( v12 )
                  {
                    _InterlockedIncrement(v12 + 8);
                    v13 = v21;
                  }
                  v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v15 = v14;
                  v16 = 0LL;
                  if ( v14 )
                  {
                    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v14);
                    v15[2] = 0LL;
                    if ( v15 + 2 != &v20 )
                    {
                      v15[2] = v13;
                      v20 = 0LL;
                    }
                    v16 = v15;
                    *v15 = &off_18048C848;
                  }
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v20);
                  if ( v16 )
                    StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 27)
                                                                                        + 176LL))(
                                              *((_QWORD *)this + 27),
                                              v16);
                  else
                    StringWithSourceTitle = -2147024882;
                  if ( v16 )
                    (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v21);
                }
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v17, v18, this, StringWithSourceTitle, *((_DWORD *)this + 82));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 624));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
