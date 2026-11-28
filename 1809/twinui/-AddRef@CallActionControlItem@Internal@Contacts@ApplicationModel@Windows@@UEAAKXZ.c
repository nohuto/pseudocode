/*
 * XREFs of ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x1801BD5D0
 * Callers:
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800B8850 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800B8860 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800B8870 (-AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1800B8880 (-AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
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
