/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803A46A0
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803A3D68 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803A4564 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     WPP_SF_dSL @ 0x1803A5820 (WPP_SF_dSL.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        int a3)
{
  PVOID v5; // rcx
  int v6; // esi
  __int128 v7; // xmm0
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  HLOCAL hMem; // [rsp+50h] [rbp+18h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, a3, a2->StreamState, *((_QWORD *)this + 4), a2->ProcessId);
  }
  hMem = 0LL;
  v6 = CTLocalAllocPolicy::Alloc(v5, 64, 0x10uLL, &hMem);
  if ( v6 < 0 )
  {
    v8 = hMem;
  }
  else
  {
    v7 = (__int128)*a2;
    v8 = hMem;
    v6 = 0;
    *(_OWORD *)hMem = v7;
    v9 = *((_QWORD *)this + 1);
    if ( v9 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 this,
                 v9 + 1),
          v6 >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v10 )
        *v10 = v8;
    }
    if ( v6 >= 0 )
    {
      if ( v8[2] == 1 )
        ++*((_DWORD *)this + 14);
      v8 = 0LL;
    }
  }
  LocalFree(v8);
  return (unsigned int)v6;
}
