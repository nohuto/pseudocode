/*
 * XREFs of ??0COpenWithTypeOverride@@QAE@XZ @ 0x69A96E31
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAUIServiceProvider@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAPAUIUnknown@@@Z @ 0x69A96B04 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AAV-$NativeString@V-$CoTaskMemPo.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvider@@UIOpenWithTypeOverride@@@WRL@Microsoft@@QAE@XZ @ 0x69A96C0B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvider.c)
 */

COpenWithTypeOverride *__thiscall COpenWithTypeOverride::COpenWithTypeOverride(COpenWithTypeOverride *this)
{
  COpenWithTypeOverride *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>(this);
  *(_DWORD *)this = &COpenWithTypeOverride::`vftable';
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 3) = &COpenWithTypeOverride::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 4) = &COpenWithTypeOverride::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOpenWithTypeOverride>'};
  return result;
}
