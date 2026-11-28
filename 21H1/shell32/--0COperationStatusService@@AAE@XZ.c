/*
 * XREFs of ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C
 * Callers:
 *     ?s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CEBE (-s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x69B1AE27 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?IsCurrentThreadRTL@@YG_NXZ @ 0x69B1E02F (-IsCurrentThreadRTL@@YG_NXZ.c)
 */

COperationStatusService *__thiscall COperationStatusService::COperationStatusService(COperationStatusService *this)
{
  char v2; // al
  int v3; // ecx
  int v4; // ebx

  v2 = IsComCtl32Present((int)this);
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (int *)this + 15,
    v3,
    v2 != 0 ? 0 : 2);
  DirectUI::NativeHWNDHost::NativeHWNDHost(this);
  *((_DWORD *)this + 10) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 11) = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 12);
  *((_DWORD *)this + 13) = &CTileNotificationsBase::`vftable';
  *((_DWORD *)this + 14) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)this = &COperationStatusService::`vftable'{for `DirectUI::NativeHWNDHost'};
  *((_DWORD *)this + 6) = &COperationStatusService::`vftable'{for `IOperationStatusService'};
  *((_DWORD *)this + 7) = &COperationStatusService::`vftable'{for `IUpdateProgress'};
  *((_DWORD *)this + 8) = &COperationStatusService::`vftable'{for `IClassFactory'};
  *((_DWORD *)this + 9) = &COperationStatusService::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 10) = &COperationStatusService::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 11) = &COperationStatusService::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 13) = &COperationStatusService::`vftable'{for `CTileNotificationsBase'};
  *((_DWORD *)this + 14) = &COperationStatusService::`vftable'{for `CopyTileAnimationUtils::CAnimationCoordinator'};
  *((_DWORD *)this + 19) = 1;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 1;
  *((_DWORD *)this + 30) = 1;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_WORD *)this + 68) = 0;
  *((_BYTE *)this + 138) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 2;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_BYTE *)this + 200) = 1;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_BYTE *)this + 240) = 1;
  v4 = CvInitialize();
  if ( v4 < 0 )
    CvUninitialize();
  *((_DWORD *)this + 18) = v4;
  CDSA_Base<unsigned long>::Create((HDSA *)this + 28, 8);
  COperationStatusService::s_fIsRTL = IsCurrentThreadRTL();
  return this;
}
