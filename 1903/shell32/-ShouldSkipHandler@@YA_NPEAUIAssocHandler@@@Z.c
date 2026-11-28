/*
 * XREFs of ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180114A90
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180004CF8 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18025C034 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180114234 (--$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1801142E8 (--$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180114884 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x180114CA0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025C3AC (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

char __fastcall ShouldSkipHandler(struct IAssocHandler *a1)
{
  BrowserReplacementVariant::Private *v2; // rcx
  struct IAssocHandlerVtbl *lpVtbl; // rax
  __int64 v4; // rbx
  LPCWSTR *v5; // rbx
  LPCWSTR *v6; // rbx
  LPCWSTR v8; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+28h] [rbp-31h] BYREF
  __int64 v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h]
  __int64 v12; // [rsp+40h] [rbp-19h]
  _QWORD v13[5]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v14[6]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+47h] BYREF

  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled()
    || !IsBrowserReplacementFeaturePresent(v2)
    || !a1 )
  {
    return 0;
  }
  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v9) < 0 )
  {
LABEL_13:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    return 0;
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v10) < 0 )
  {
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    goto LABEL_13;
  }
  v13[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v5 = (LPCWSTR *)v13;
  v13[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v13[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v13[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v13[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v14[0] = L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v";
  v14[1] = L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es";
  v14[2] = L"AppX7rm9drdg8sk7vqndwj3sdjw11x96jc0y";
  v14[3] = L"AppX3xxs313wwkfjhythsb8q46xdsq8d2cvv";
  v14[4] = L"AppXdn5b0j699ka5fqvrr3pgjad0evqarm6d";
  v14[5] = L"AppXe862j7twqs4aww05211jaakwxyfjx4da";
  do
  {
    v8 = *v5;
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         &v10,
                         v8,
                         -1LL) == 2 )
    {
      DefaultAssocTelemetry::SkippedSpartanFileAssociation<unsigned short const * const &>(&v8);
      goto LABEL_17;
    }
    ++v5;
  }
  while ( v5 != v14 );
  v6 = (LPCWSTR *)v14;
  while ( 1 )
  {
    v8 = *v6;
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         &v10,
                         v8,
                         -1LL) == 2 )
      break;
    if ( ++v6 == (LPCWSTR *)&v15 )
      goto LABEL_12;
  }
  DefaultAssocTelemetry::SkippedSpartanProtocolAssociation<unsigned short const * const &>(&v8);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return 1;
}
