/*
 * XREFs of ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x1803DD0E8
 * Callers:
 *     ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x1803DA848 (-OnNextApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009D1F4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_GetSessionIndex@CTransportControlsManager@@AEAAJPEAUINowPlayingSessionInfo@@PEAPEAUINowPlayingSession@@PEAKPEA_K@Z @ 0x1803DD24C (-_GetSessionIndex@CTransportControlsManager@@AEAAJPEAUINowPlayingSessionInfo@@PEAPEAUINowPlaying.c)
 */

__int64 __fastcall CTransportControlsManager::_GetNextCurrentSession(
        CTransportControlsManager *this,
        struct INowPlayingSession **a2)
{
  __int64 v3; // rcx
  int SessionIndex; // edi
  unsigned __int64 v6; // rsi
  struct INowPlayingSession **v7; // r15
  __int64 v8; // rbx
  CTransportControlsManager *v9; // rcx
  unsigned __int64 v10; // rcx
  struct INowPlayingSession *v11; // rcx
  unsigned __int64 i; // rbx
  struct INowPlayingSession *v13; // rcx
  struct INowPlayingSession **v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]
  unsigned __int64 v18; // [rsp+48h] [rbp-10h]
  unsigned int v19; // [rsp+90h] [rbp+38h] BYREF
  struct INowPlayingSessionInfo *v20; // [rsp+98h] [rbp+40h] BYREF
  struct INowPlayingSession **v21; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 3);
  SessionIndex = 0;
  if ( v3 )
  {
    v19 = 0;
    SessionIndex = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct INowPlayingSession ***))(*(_QWORD *)v3 + 56LL))(
                     v3,
                     &v19,
                     &v21);
    if ( SessionIndex >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v6 = v19;
      v7 = v21;
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v15);
      v8 = *((_QWORD *)this + 4);
      v15 = v7;
      v16 = v6;
      v18 = v6;
      if ( v8 && v19 > 1 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        SessionIndex = (*(__int64 (__fastcall **)(__int64, struct INowPlayingSessionInfo **))(*(_QWORD *)v8 + 72LL))(
                         v8,
                         &v20);
        if ( SessionIndex >= 0 )
        {
          v22 = 0LL;
          SessionIndex = CTransportControlsManager::_GetSessionIndex(v9, v20, v21, &v19, &v22);
          if ( SessionIndex >= 0 )
          {
            if ( v22 >= v19 - 1 )
              v10 = 0LL;
            else
              v10 = v22 + 1;
            v11 = v21[v10];
            *a2 = v11;
            (*(void (__fastcall **)(struct INowPlayingSession *))(*(_QWORD *)v11 + 8LL))(v11);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      for ( i = 0LL; i < v6; ++i )
      {
        v13 = v7[i];
        if ( v13 )
          (*(void (__fastcall **)(struct INowPlayingSession *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v15);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v15);
    }
  }
  return (unsigned int)SessionIndex;
}
