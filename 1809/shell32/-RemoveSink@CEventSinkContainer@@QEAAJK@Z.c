/*
 * XREFs of ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x180250AD4
 * Callers:
 *     ?UnregisterForNotifications@CChangeNotify@@UEAAJK@Z @ 0x180251030 (-UnregisterForNotifications@CChangeNotify@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x18024F948 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 *     ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x18024FE18 (--_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEventSinkContainer::RemoveSink(CEventSinkContainer *this, int a2)
{
  int v2; // edi
  unsigned __int64 v3; // rsi
  __int64 v6; // r14
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v3 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    v6 = 0LL;
    do
    {
      if ( v2 )
        break;
      CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
        (CEventSinkContainer::EVENT_SINK_ENTRY *)&v9,
        (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(v6 + *(_QWORD *)this));
      if ( v9 == a2 )
      {
        v2 = 1;
        if ( v3 < *((_QWORD *)this + 1) )
        {
          CEventSinkContainer::EVENT_SINK_ENTRY::`scalar deleting destructor'((CEventSinkContainer::EVENT_SINK_ENTRY *)(v6 + *(_QWORD *)this));
          v7 = *((_QWORD *)this + 1);
          if ( v3 != v7 - 1 )
          {
            memmove_0((void *)(v6 + *(_QWORD *)this), (const void *)(v6 + *(_QWORD *)this + 16), 16 * (v7 - v3) - 16);
            v7 = *((_QWORD *)this + 1);
          }
          *((_QWORD *)this + 1) = v7 - 1;
        }
      }
      else
      {
        v2 = 0;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
      ++v3;
      v6 += 16LL;
    }
    while ( v3 < *((_QWORD *)this + 1) );
  }
  return v2 == 0 ? 0x80070057 : 0;
}
