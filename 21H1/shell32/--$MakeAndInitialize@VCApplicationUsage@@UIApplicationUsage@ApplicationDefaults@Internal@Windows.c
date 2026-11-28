/*
 * XREFs of ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Z @ 0x69BCF1EE
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UAGJPAUHSTRING__@@PAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x69BCF910 (-GetApplicationUsage@CApplicationUsageProvider@@UAGJPAUHSTRING__@@PAPAUIApplicationUsage@Applica.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x69BCEFA4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsag.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69BCF61E (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsage@ApplicationDefaults.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BCFAD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAppl_ea_69BCFAD0.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationUsage,Windows::Internal::ApplicationDefaults::IApplicationUsage,HSTRING__ * &>(
        _DWORD *a1,
        HSTRING *a2)
{
  HSTRING *v4; // eax
  HSTRING *v5; // esi
  HRESULT v6; // edi
  HSTRING v7; // eax
  HSTRING v8; // ecx
  HSTRING *v9; // edi
  HSTRING string; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = (HSTRING *)operator new(0x24u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>(v4);
  *v5 = (HSTRING)&CApplicationUsage::`vftable';
  v7 = 0;
  v5[8] = 0;
  v5[1] = (HSTRING)&CApplicationUsage::`vftable'{for `IWeakReferenceSource'};
  v5[2] = (HSTRING)&CApplicationUsage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v8 = *a2;
  v9 = v5 + 8;
  string = v8;
  if ( v8 )
    v7 = *v9;
  WindowsDeleteString(v7);
  *v9 = 0;
  v6 = WindowsDuplicateString(string, v5 + 8);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>>(
           v5,
           (int)&_GUID_05f688aa_7abd_4ee2_a8ab_c410422d3497,
           a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::Release(v5);
  return v6;
}
