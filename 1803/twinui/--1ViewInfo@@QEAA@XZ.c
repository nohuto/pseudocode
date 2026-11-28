/*
 * XREFs of ??1ViewInfo@@QEAA@XZ @ 0x18023DBD0
 * Callers:
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$27 @ 0x18024B951 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$27.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x18023B7E8 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x180241374 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall ViewInfo::~ViewInfo(ViewInfo *this, unsigned __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"ViewInfo destructor", a2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
