/*
 * XREFs of ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QAE@XZ @ 0x69908AAB
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 * Callees:
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991D8AB (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69ABFD1A (--_GRefAndObject@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_ea_69ABFD1A.c)
 */

void __thiscall OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad(
        OpenWithTelemetry::DefaultAssociationsOnLoad *this)
{
  volatile signed __int32 *v2; // ecx
  void *v3; // ecx
  struct OpenWithLogging *v4; // eax

  *(_DWORD *)this = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  v2 = (volatile signed __int32 *)*((_DWORD *)this + 46);
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = (void *)*((_DWORD *)this + 46);
      if ( v3 )
        wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          v3,
          *((_DWORD *)this + 46));
    }
    *((_DWORD *)this + 46) = 0;
  }
  wil::details::shared_buffer::reset((OpenWithTelemetry::DefaultAssociationsOnLoad *)((char *)this + 172));
  wil::details::StoredCallContextInfo::ClearMessage((OpenWithTelemetry::DefaultAssociationsOnLoad *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v4 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v4 + 1), (LPCGUID)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::DefaultAssociationsOnLoad *)((char *)this + 4));
}
