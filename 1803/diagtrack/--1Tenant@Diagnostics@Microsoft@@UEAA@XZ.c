/*
 * XREFs of ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018107C
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$0 @ 0x180180EA1 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$0.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180180FD0 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181170 (--_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$0 @ 0x180181F9E (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$0.c)
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181FD0 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

void __fastcall Microsoft::Diagnostics::Tenant::~Tenant(Microsoft::Diagnostics::Tenant *this)
{
  if ( *((_QWORD *)this + 14) )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(this);
  if ( *((_QWORD *)this + 13) )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(this);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
}
