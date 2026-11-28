/*
 * XREFs of ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x180168C70
 * Callers:
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x180067BC0 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WIA@EAAKXZ @ 0x180067BF0 (-AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180067C00 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArg.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18006B480 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_18006B480.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18006B4A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_18006B4A0.c)
 *     ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ @ 0x18006B4B0 (-AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x18006B4C0 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ.c)
 *     ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x18006B500 (-AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x18006B510 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 19);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 19, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
