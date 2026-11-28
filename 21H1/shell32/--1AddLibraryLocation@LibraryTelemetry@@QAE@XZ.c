/*
 * XREFs of ??1AddLibraryLocation@LibraryTelemetry@@QAE@XZ @ 0x69C9975E
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C99C90 (-InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __thiscall LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(LibraryTelemetry::AddLibraryLocation *this)
{
  struct LibraryLogging *v2; // eax

  *(_DWORD *)this = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 184);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((LibraryTelemetry::AddLibraryLocation *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v2 = LibraryLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v2 + 1), (const GUID *)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((LibraryTelemetry::AddLibraryLocation *)((char *)this + 4));
}
