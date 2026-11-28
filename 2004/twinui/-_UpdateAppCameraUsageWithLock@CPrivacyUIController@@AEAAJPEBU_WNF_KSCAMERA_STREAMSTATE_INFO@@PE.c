/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803D7A60
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803D7018 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009CE34 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011A89C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180275B20 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803D6288 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803D62E0 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z @ 0x1803D636C (-IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803D65E0 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803D6BD0 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 */

__int64 __fastcall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
        bool *a4)
{
  unsigned __int64 v4; // rdi
  const WCHAR *v6; // rax
  int updated; // esi
  unsigned __int64 v10; // rbx
  CPrivacyUIController::_ApplicationCameraState *v11; // rbp
  bool v12; // zf
  CPrivacyUIController::_ApplicationCameraState *v13; // rax
  CPrivacyUIController::_ApplicationCameraState *v14; // rbx
  void *v15; // r8
  __int64 v16; // rdx
  CPrivacyUIController::_ApplicationCameraState **v17; // rdx
  CPrivacyUIController::_ApplicationCameraState *v19; // [rsp+60h] [rbp+8h]

  v4 = 0LL;
  v6 = a3;
  *a4 = 0;
  updated = 0;
  v10 = 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    v11 = v19;
    while ( updated >= 0 )
    {
      updated = -2147316575;
      if ( v10 < *((_QWORD *)this + 16) )
      {
        updated = 0;
        v11 = *(CPrivacyUIController::_ApplicationCameraState **)(*((_QWORD *)this + 15) + 8 * v10);
        v6 = a3;
      }
      if ( updated >= 0 && CPrivacyUIController::_ApplicationCameraState::IsApp(v11, v6) )
      {
        updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(v11, a2, a4);
        if ( updated < 0 )
          break;
        if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v11) )
          CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
            (_QWORD *)this + 15,
            v10);
        return (unsigned int)updated;
      }
      if ( ++v10 >= *((_QWORD *)this + 16) )
        break;
      v6 = a3;
    }
  }
  v12 = a2->StreamState == 1;
  *a4 = 1;
  if ( v12 )
  {
    v13 = (CPrivacyUIController::_ApplicationCameraState *)operator new(
                                                             0x40uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      *(_QWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
      *((_QWORD *)v13 + 2) = 0LL;
      *((_QWORD *)v13 + 3) = 0LL;
      *((_QWORD *)v13 + 4) = 0LL;
      *((_QWORD *)v13 + 5) = 0LL;
      *((_QWORD *)v13 + 6) = 0LL;
      *((_DWORD *)v13 + 14) = 0;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      updated = CPrivacyUIController::_ApplicationCameraState::Initialize(v14, (const unsigned __int16 *)a3, a2);
      if ( updated >= 0 )
      {
        v16 = *((_QWORD *)this + 16);
        updated = 0;
        if ( v16 != *((_QWORD *)this + 18)
          || (updated = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)this + 120,
                          v16 + 1,
                          v15),
              updated >= 0) )
        {
          v17 = (CPrivacyUIController::_ApplicationCameraState **)(*((_QWORD *)this + 15)
                                                                 + 8 * (*((_QWORD *)this + 16))++);
          if ( v17 )
            *v17 = v14;
        }
        if ( updated >= 0 )
          v14 = 0LL;
      }
    }
    else
    {
      updated = -2147024882;
    }
    if ( v14 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14 + 32);
      if ( *((_QWORD *)v14 + 1) )
      {
        do
          CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*(_QWORD *)v14 + 8 * v4++));
        while ( v4 < *((_QWORD *)v14 + 1) );
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v14);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v14);
      operator delete(v14);
    }
  }
  return (unsigned int)updated;
}
