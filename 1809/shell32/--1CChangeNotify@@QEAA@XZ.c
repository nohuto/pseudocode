/*
 * XREFs of ??1CChangeNotify@@QEAA@XZ @ 0x18024F974
 * Callers:
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18024FC28 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x18002579C (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800259D0 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18024B358 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x180250170 (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x180250A64 (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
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
  int v10; // eax
  __int64 **i; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h]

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
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    g_pfn_DSA_DestroyCallback(v6, _ClearNotificationCallbackInfo, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 31) = &CWVTASKITEM::`vftable';
  *((_QWORD *)this + 26) = &CWVTASKITEM::`vftable';
  *((_QWORD *)this + 21) = &CWVTASKITEM::`vftable';
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 120);
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 120);
  v12 = 0LL;
  i = (__int64 **)((char *)this + 80);
  while ( 1 )
  {
    LOBYTE(v8) = CLinkedWalk<CAnyAlias>::Step(&i);
    if ( !v8 )
      break;
    CLinkedWalk<CAnyAlias>::Delete();
  }
  v12 = 0LL;
  for ( i = (__int64 **)((char *)this + 72); ; CLinkedWalk<CRegisteredClient>::Delete((__int64)&i) )
  {
    LOBYTE(v9) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v9 )
      break;
  }
  v12 = 0LL;
  for ( i = (__int64 **)((char *)this + 64); ; CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete(&i) )
  {
    LOBYTE(v10) = CLinkedWalk<CAnyAlias>::Step(&i);
    if ( !v10 )
      break;
  }
}
