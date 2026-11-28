/*
 * XREFs of ??0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@0@Z @ 0x69B1B118
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@1ABU_GUID@@PAPAX@Z @ 0x69B2CF91 (-s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_E.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COperationStatusTileCache@@QAE@PAUIOperationDataReader@@@Z @ 0x69B1B257 (--0COperationStatusTileCache@@QAE@PAUIOperationDataReader@@@Z.c)
 *     ??0CUIDisplayStateMachine@@QAE@PAVIUICallbacks@@@Z @ 0x69C612CA (--0CUIDisplayStateMachine@@QAE@PAVIUICallbacks@@@Z.c)
 */

char *__thiscall COperationStatusTile::COperationStatusTile(
        char *this,
        int a2,
        int a3,
        int a4,
        struct IOperationDataReader *a5,
        int a6,
        int a7)
{
  struct IUICallbacks *v8; // esi
  char *result; // eax

  *((_DWORD *)this + 1) = 0;
  v8 = (struct IUICallbacks *)(this + 28);
  *((_DWORD *)this + 2) = &CopyTileAnimationUtils::CTileAnimationEventsListener::`vftable';
  *((_DWORD *)this + 6) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 7) = &IUICallbacks::`vftable';
  *((_DWORD *)this + 9) = a2;
  *(_DWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_DWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_DWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_DWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 10) = a7;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_DWORD *)this + 11, a5);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 21) = a3;
  *((_DWORD *)this + 19) = 0;
  this[80] = 0;
  *((_DWORD *)this + 22) = a4;
  CUIDisplayStateMachine::CUIDisplayStateMachine((CUIDisplayStateMachine *)(this + 128), v8);
  *((_DWORD *)this + 64) = v8;
  *((_DWORD *)this + 29) = 14;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 66) = a6;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 70) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_DWORD *)this + 72) = 8;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  COperationStatusTileCache::COperationStatusTileCache((COperationStatusTileCache *)(this + 304), a5);
  this[384] = 0;
  result = this;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_WORD *)this + 200) = 1;
  this[402] = 0;
  *((_DWORD *)this + 101) = 0;
  *((_WORD *)this + 204) = 0;
  return result;
}
