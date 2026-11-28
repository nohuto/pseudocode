/*
 * XREFs of ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63
 * Callers:
 *     ??_GCChangeNotify@@QAEPAXI@Z @ 0x69AB2E44 (--_GCChangeNotify@@QAEPAXI@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCIDLTree@@QAEPAXI@Z @ 0x69AAEE47 (--_GCIDLTree@@QAEPAXI@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEXXZ @ 0x69AB33B9 (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QAEXXZ @ 0x69AB33CB (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QAEXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ @ 0x69AB33DD (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QAEXXZ @ 0x69AB4162 (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

void __thiscall CChangeNotify::~CChangeNotify(CChangeNotify *this)
{
  LPVOID *v2; // ecx
  LPVOID *v3; // ecx
  LPVOID *v4; // ecx
  int *i; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+18h] [ebp-10h]
  int v7; // [esp+24h] [ebp-4h]

  *(_DWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_DWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  if ( *((_DWORD *)this + 3) )
  {
    **((_DWORD **)this + 4) = 0;
    DestroyWindow(*((HWND *)this + 3));
  }
  v2 = (LPVOID *)*((_DWORD *)this + 6);
  if ( v2 )
    CIDLTree::`scalar deleting destructor'(v2, *((_DWORD *)this + 6));
  v3 = (LPVOID *)*((_DWORD *)this + 5);
  if ( v3 )
    CIDLTree::`scalar deleting destructor'(v3, *((_DWORD *)this + 5));
  v4 = (LPVOID *)*((_DWORD *)this + 7);
  if ( v4 )
    CIDLTree::`scalar deleting destructor'(v4, *((_DWORD *)this + 7));
  if ( *((_DWORD *)this + 23) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 23), _ClearNotificationCallbackInfo, 0);
    *((_DWORD *)this + 23) = 0;
  }
  if ( *((_DWORD *)this + 16) )
  {
    DSA_Destroy(*((HDSA *)this + 16));
    *((_DWORD *)this + 16) = 0;
  }
  *((_DWORD *)this + 44) = &CRunningTime::`vftable';
  *((_DWORD *)this + 34) = &CRunningTime::`vftable';
  *((_DWORD *)this + 24) = &CRunningTime::`vftable';
  v7 = 1;
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 72);
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 72);
  v6 = 0;
  for ( i = (int *)((char *)this + 40);
        CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&i);
        CLinkedWalk<CAnyAlias>::Delete(&i) )
  {
    ;
  }
  v6 = 0;
  for ( i = (int *)((char *)this + 36); CLinkedWalk<CIDLNode>::Step(&i); CLinkedWalk<CRegisteredClient>::Delete(&i) )
    ;
  v6 = 0;
  for ( i = (int *)((char *)this + 32);
        CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&i);
        CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete(&i) )
  {
    ;
  }
}
