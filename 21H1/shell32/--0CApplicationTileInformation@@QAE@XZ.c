/*
 * XREFs of ??0CApplicationTileInformation@@QAE@XZ @ 0x69BE467F
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationTileInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BE45A3 (--$MakeAndInitialize@VCApplicationTileInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPA.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@WRL@Microsoft@@QAE@XZ @ 0x69BE462A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationTileInformation@@UIApplic.c)
 */

CApplicationTileInformation *__thiscall CApplicationTileInformation::CApplicationTileInformation(
        CApplicationTileInformation *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>(this);
  *(_DWORD *)this = &CApplicationTileInformation::`vftable';
  *((_DWORD *)this + 1) = &CApplicationTileInformation::`vftable'{for `IApplicationTileInformationPriv'};
  *((_DWORD *)this + 2) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewManifestInformation,IPersist,IPersistStream>'};
  *((_DWORD *)this + 3) = &CApplicationTileInformation::`vftable'{for `IPersist'};
  *((_DWORD *)this + 4) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistStream>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  return this;
}
