/*
 * XREFs of _IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___ @ 0x1801C76F8
 * Callers:
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801CA31C (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator() @ 0x1801C81D0 (_lambda_b4df6fa952f767e8ab0bab6787ef8640_--operator().c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801CA20C (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640_(
        INowPlayingSessionManager *pNowPlayingSessionManager,
        INowPlayingSession *func)
{
  INowPlayingSessionManager *ptr; // rcx
  int NowPlayingSessionManager; // edi
  unsigned __int64 v5; // rsi
  INowPlayingSession **v6; // r14
  __int64 v7; // rbx
  int v8; // eax
  unsigned __int64 i; // rbx
  INowPlayingSession *v10; // rcx
  CSimplePointerArrayRelease<INowPlayingSession> sprgNowPlayingSessions; // [rsp+20h] [rbp-20h] BYREF
  unsigned int cSessionCount; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+80h] [rbp+40h] BYREF
  INowPlayingSession **prgNowPlayingSessions; // [rsp+88h] [rbp+48h] BYREF

  spNowPlayingSessionManager.ptr_ = pNowPlayingSessionManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spNowPlayingSessionManager);
  ptr = spNowPlayingSessionManager.ptr_;
  if ( !spNowPlayingSessionManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    NowPlayingSessionManager = _GetNowPlayingSessionManager(&spNowPlayingSessionManager.ptr_);
    if ( NowPlayingSessionManager < 0 )
      goto LABEL_13;
    ptr = spNowPlayingSessionManager.ptr_;
  }
  NowPlayingSessionManager = ptr->GetSessions(ptr, &cSessionCount, &prgNowPlayingSessions);
  if ( NowPlayingSessionManager >= 0 )
  {
    memset(&sprgNowPlayingSessions, 0, sizeof(sprgNowPlayingSessions));
    v5 = cSessionCount;
    v6 = prgNowPlayingSessions;
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgNowPlayingSessions);
    v7 = 0LL;
    sprgNowPlayingSessions._parray = v6;
    sprgNowPlayingSessions._celem = v5;
    sprgNowPlayingSessions._celemCapacity = v5;
    do
    {
      if ( (unsigned int)v7 >= cSessionCount )
        break;
      v8 = lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator()(func, (bool *)prgNowPlayingSessions[v7]);
      v7 = (unsigned int)(v7 + 1);
      NowPlayingSessionManager = v8;
    }
    while ( v8 >= 0 );
    for ( i = 0LL; i < v5; ++i )
    {
      v10 = v6[i];
      if ( v10 )
        v10->Release(v10);
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgNowPlayingSessions);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgNowPlayingSessions);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  return (unsigned int)NowPlayingSessionManager;
}
