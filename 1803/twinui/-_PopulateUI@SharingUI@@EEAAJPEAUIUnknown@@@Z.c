/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18032BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800A44CC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180306A5C (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180323934 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x180327E88 (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_16c2c808d0b20943167fa2a62fc19f56___ @ 0x180328010 (DirectUI--SimpleTimer--SetHandler__lambda_16c2c808d0b20943167fa2a62fc19f56___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___ @ 0x18032806C (DirectUI--SimpleTimer--SetHandler__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_716adae5873f54ffb62ea2c5a08b1d0e___ @ 0x1803280C8 (DirectUI--SimpleTimer--SetHandler__lambda_716adae5873f54ffb62ea2c5a08b1d0e___.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18032824C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x180329440 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180329B94 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18032A920 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x18032CF80 (WPP_SF_qdd.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803AC31C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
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
  CSafeElementProxy *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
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
  StringWithSourceTitle = *((_DWORD *)this + 62);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v6 = Microsoft::WRL::Details::Make<CShareCharmSQMWriter,>(&v22);
    v7 = *v6;
    *v6 = 0LL;
    v8 = *((_QWORD *)this + 63);
    *((_QWORD *)this + 63) = v7;
    v23 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v9 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    StringWithSourceTitle = *((_QWORD *)this + 63) == 0LL ? 0x8007000E : 0;
    if ( *((_QWORD *)this + 63) )
    {
      v24 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_716adae5873f54ffb62ea2c5a08b1d0e___(
                                (__int64)this + 520,
                                &v24);
      if ( StringWithSourceTitle >= 0 )
      {
        v25 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___(
                                  (__int64)this + 544,
                                  &v25);
        if ( StringWithSourceTitle >= 0 )
        {
          if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 32), v10, v11) )
            *((_DWORD *)this + 146) = 1202241536;
          v26 = this;
          StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_16c2c808d0b20943167fa2a62fc19f56___(
                                    (__int64)this + 568,
                                    &v26);
          if ( StringWithSourceTitle >= 0 )
          {
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
            DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
            StringWithSourceTitle = GenerateStringWithSourceTitle(
                                      *((_DWORD *)this + 80),
                                      *((const WCHAR **)this + 32),
                                      *((HWND *)this + 29),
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
                  v12 = (volatile signed __int32 *)*((_QWORD *)this + 25);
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
                    *v15 = &off_180437D28;
                    v15 = 0LL;
                  }
                  if ( v15 )
                    operator delete(v15);
                  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v20);
                  if ( v16 )
                    StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 26)
                                                                                        + 176LL))(
                                              *((_QWORD *)this + 26),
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
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v17, v18, this, StringWithSourceTitle, *((_DWORD *)this + 80));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
