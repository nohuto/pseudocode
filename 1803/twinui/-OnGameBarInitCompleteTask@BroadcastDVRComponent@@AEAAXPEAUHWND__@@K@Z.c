/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x18010F580
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run @ 0x180111630 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180096EA0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x18010B53C (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x180118EC0 (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(BroadcastDVRComponent *this, HWND a2, DWORD a3)
{
  __int64 v6; // rbp
  int v7; // ebx
  int v8; // eax
  __int64 *j; // rbx
  __int64 **v10; // rax
  __int64 *v11; // rcx
  __int64 *i; // rax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v13, (__int64 *)this + 43);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(a2, a3);
  if ( v13 )
  {
    if ( *(HWND *)v13 == a2 )
    {
      if ( a3 )
      {
        if ( a3 != *((_DWORD *)this + 110) )
        {
          *(_DWORD *)(v13 + 60) = a3;
          v6 = *((_QWORD *)this + 56);
          *((_DWORD *)this + 110) = a3;
          if ( v6 )
          {
            EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 8));
            v16 = (_RTL_CRITICAL_SECTION *)(v6 + 8);
            v7 = *(_DWORD *)(v6 + 64);
            Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
            if ( a3 != v7 )
            {
              v8 = GameBarWatchDog::GameBarActivated(*((PVOID *)this + 56), a3);
              if ( v8 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1240LL,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  (const char *)(unsigned int)v8);
            }
          }
        }
      }
    }
    else
    {
      j = (__int64 *)**((_QWORD **)this + 37);
      while ( j != *((__int64 **)this + 37) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v13, j + 5);
        if ( *(HWND *)v13 == a2 )
        {
          *(_DWORD *)(v13 + 60) = a3;
          break;
        }
        if ( !*((_BYTE *)j + 25) )
        {
          v10 = (__int64 **)j[2];
          if ( *((_BYTE *)v10 + 25) )
          {
            for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
              j = i;
            j = i;
          }
          else
          {
            v11 = *v10;
            for ( j = (__int64 *)j[2]; !*((_BYTE *)v11 + 25); v11 = (__int64 *)*v11 )
              j = v11;
          }
        }
      }
    }
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
}
