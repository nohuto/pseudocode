/*
 * XREFs of ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x180410500
 * Callers:
 *     ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18040D8F0 (-OnNextApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSessionIndex@CTransportControlsManager@@AEAAJPEAUINowPlayingSessionInfo@@PEAPEAUINowPlayingSession@@PEAKPEA_K@Z @ 0x180410664 (-_GetSessionIndex@CTransportControlsManager@@AEAAJPEAUINowPlayingSessionInfo@@PEAPEAUINowPlaying.c)
 */

__int64 __fastcall CTransportControlsManager::_GetNextCurrentSession(
        CTransportControlsManager *this,
        INowPlayingSession **nextSession)
{
  INowPlayingSessionManager *ptr; // rcx
  int SessionIndex; // edi
  unsigned __int64 v6; // rsi
  INowPlayingSession **v7; // r15
  INowPlayingSession *v8; // rbx
  CTransportControlsManager *v9; // rcx
  unsigned __int64 v10; // rcx
  INowPlayingSession *v11; // rcx
  unsigned __int64 i; // rbx
  INowPlayingSession *v13; // rcx
  CSimplePointerArrayRelease<INowPlayingSession> sessionsAutoRelease; // [rsp+30h] [rbp-28h] BYREF
  unsigned int sessionCount; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionInfo> spInfo; // [rsp+98h] [rbp+40h] BYREF
  INowPlayingSession **sessions; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int64 curIndex; // [rsp+A8h] [rbp+50h] BYREF

  *nextSession = 0LL;
  ptr = this->_spSessionManager.ptr_;
  SessionIndex = 0;
  if ( ptr )
  {
    sessionCount = 0;
    SessionIndex = ptr->GetSessions(ptr, &sessionCount, &sessions);
    if ( SessionIndex >= 0 )
    {
      memset(&sessionsAutoRelease, 0, sizeof(sessionsAutoRelease));
      v6 = sessionCount;
      v7 = sessions;
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sessionsAutoRelease);
      v8 = this->_spCurrentSession.ptr_;
      sessionsAutoRelease._parray = v7;
      sessionsAutoRelease._celem = v6;
      sessionsAutoRelease._celemCapacity = v6;
      if ( v8 && sessionCount > 1 )
      {
        spInfo.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
        SessionIndex = v8->get_Info(v8, &spInfo.ptr_);
        if ( SessionIndex >= 0 )
        {
          curIndex = 0LL;
          SessionIndex = CTransportControlsManager::_GetSessionIndex(
                           v9,
                           spInfo.ptr_,
                           sessions,
                           &sessionCount,
                           &curIndex);
          if ( SessionIndex >= 0 )
          {
            if ( curIndex >= sessionCount - 1 )
              v10 = 0LL;
            else
              v10 = curIndex + 1;
            v11 = sessions[v10];
            *nextSession = v11;
            v11->AddRef(v11);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
      }
      for ( i = 0LL; i < v6; ++i )
      {
        v13 = v7[i];
        if ( v13 )
          v13->Release(v13);
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sessionsAutoRelease);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sessionsAutoRelease);
    }
  }
  return (unsigned int)SessionIndex;
}
