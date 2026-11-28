/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040FDB0
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040F440 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18040FC74 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180041494 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158068 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     WPP_SF_dSL @ 0x180411018 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        int a3)
{
  PVOID v5; // rcx
  int v6; // esi
  void *v7; // r8
  __int128 v8; // xmm0
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  void *v13; // [rsp+50h] [rbp+18h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, a3, a2->StreamState, *((_QWORD *)this + 4), a2->ProcessId);
  }
  v13 = 0LL;
  v6 = CTLocalAllocPolicy::Alloc(v5, 64, 0x10uLL, &v13);
  if ( v6 < 0 )
  {
    v9 = v13;
  }
  else
  {
    v8 = (__int128)*a2;
    v9 = v13;
    v6 = 0;
    *(_OWORD *)v13 = v8;
    v10 = *((_QWORD *)this + 1);
    if ( v10 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)this,
                 v10 + 1,
                 v7),
          v6 >= 0) )
    {
      v11 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v11 )
        *v11 = v9;
    }
    if ( v6 >= 0 )
    {
      if ( v9[2] == 1 )
        ++*((_DWORD *)this + 14);
      v9 = 0LL;
    }
  }
  CTContainer_PolicyLocalMem::DestroyMem(v9);
  return (unsigned int)v6;
}
