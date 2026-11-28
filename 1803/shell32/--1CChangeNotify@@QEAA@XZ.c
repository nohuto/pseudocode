/*
 * XREFs of ??1CChangeNotify@@QEAA@XZ @ 0x180207E44
 * Callers:
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802080A0 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x18002834C (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800956E4 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800D94AC (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18014F460 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x18014F48C (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180202B30 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x180208FCC (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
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
    LOBYTE(v8) = CLinkedWalk<CRegisteredClient>::Step(&i);
    if ( !v8 )
      break;
    CLinkedWalk<CAnyAlias>::Delete();
  }
  v12 = 0LL;
  for ( i = (__int64 **)((char *)this + 72); ; CLinkedWalk<CRegisteredClient>::Delete((__int64)&i) )
  {
    LOBYTE(v9) = CLinkedWalk<CRegisteredClient>::Step(&i);
    if ( !v9 )
      break;
  }
  v12 = 0LL;
  for ( i = (__int64 **)((char *)this + 64); ; CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete((__int64)&i) )
  {
    LOBYTE(v10) = CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&i);
    if ( !v10 )
      break;
  }
}
