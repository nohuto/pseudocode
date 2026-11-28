/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x180182158
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run @ 0x180183950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030F30 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18013A570 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x18017EAC0 (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x180189D9C (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(BroadcastDVRComponent *this, HWND a2, DWORD a3)
{
  __int64 v6; // rbp
  int v7; // ebx
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  _QWORD *i; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+40h] [rbp+8h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v12, (__int64 *)this + 44);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(a2, a3);
  if ( v12 )
  {
    if ( *(HWND *)v12 == a2 )
    {
      if ( a3 )
      {
        if ( a3 != *((_DWORD *)this + 124) )
        {
          *(_DWORD *)(v12 + 60) = a3;
          v6 = *((_QWORD *)this + 63);
          *((_DWORD *)this + 124) = a3;
          if ( v6 )
          {
            EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 8));
            v15 = (_RTL_CRITICAL_SECTION *)(v6 + 8);
            v7 = *(_DWORD *)(v6 + 64);
            Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
            if ( a3 != v7 )
            {
              v8 = GameBarWatchDog::GameBarActivated(*((PVOID *)this + 63), a3);
              if ( v8 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x62D,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  (const char *)(unsigned int)v8);
            }
          }
        }
      }
    }
    else
    {
      v9 = (_QWORD *)**((_QWORD **)this + 38);
      while ( v9 != *((_QWORD **)this + 38) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v12, v9 + 5);
        if ( *(HWND *)v12 == a2 )
        {
          *(_DWORD *)(v12 + 60) = a3;
          break;
        }
        if ( !*((_BYTE *)v9 + 25) )
        {
          v10 = v9[2];
          if ( *(_BYTE *)(v10 + 25) )
          {
            for ( i = (_QWORD *)v9[1]; !*((_BYTE *)i + 25) && v9 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
              v9 = i;
          }
          else
          {
            i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v10);
          }
          v9 = i;
        }
      }
    }
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
