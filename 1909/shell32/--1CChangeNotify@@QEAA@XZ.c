/*
 * XREFs of ??1CChangeNotify@@QEAA@XZ @ 0x180255FDC
 * Callers:
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802562EC (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18000F918 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x180044374 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x18004D554 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180098A84 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18025112C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x180256A0C (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x180257BAC (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x180258088 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::~CChangeNotify(CChangeNotify *this)
{
  bool v1; // zf
  LPVOID *v3; // rcx
  LPVOID *v4; // rcx
  LPVOID *v5; // rcx
  struct _DSA *v6; // rcx
  struct _DSA *v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 **i; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]

  v1 = *((_QWORD *)this + 3) == 0LL;
  *(_QWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_QWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  if ( !v1 )
  {
    **((_QWORD **)this + 4) = 0LL;
    DestroyWindow(*((HWND *)this + 3));
  }
  v3 = (LPVOID *)*((_QWORD *)this + 6);
  if ( v3 )
    CIDLTree::`scalar deleting destructor'(v3);
  v4 = (LPVOID *)*((_QWORD *)this + 5);
  if ( v4 )
    CIDLTree::`scalar deleting destructor'(v4);
  v5 = (LPVOID *)*((_QWORD *)this + 7);
  if ( v5 )
    CIDLTree::`scalar deleting destructor'(v5);
  v6 = (struct _DSA *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    g_pfn_DSA_DestroyCallback(v6, _ClearNotificationCallbackInfo, 0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 14);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 32) = &CRunningTime::`vftable';
  *((_QWORD *)this + 27) = &CRunningTime::`vftable';
  *((_QWORD *)this + 22) = &CRunningTime::`vftable';
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 128);
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 128);
  v11 = 0LL;
  i = (__int64 **)((char *)this + 80);
  while ( 1 )
  {
    LOBYTE(v8) = CLinkedWalk<CAnyAlias>::Step(&i);
    if ( !v8 )
      break;
    CLinkedWalk<CAnyAlias>::Delete();
  }
  v11 = 0LL;
  for ( i = (__int64 **)((char *)this + 72); ; CLinkedWalk<CRegisteredClient>::Delete((__int64)&i) )
  {
    LOBYTE(v9) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v9 )
      break;
  }
  v11 = 0LL;
  for ( i = (__int64 **)((char *)this + 64);
        (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&i);
        CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete(&i) )
  {
    ;
  }
}
