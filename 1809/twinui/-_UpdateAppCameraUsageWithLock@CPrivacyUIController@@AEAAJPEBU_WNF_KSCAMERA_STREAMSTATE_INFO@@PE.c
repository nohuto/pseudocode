/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803E79B8
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803E6F98 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18010DF54 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18013A108 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803E625C (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803E62B0 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803E6530 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803E6B54 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 */

__int64 __fastcall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
        bool *a4)
{
  unsigned __int64 v4; // rdi
  const WCHAR *v6; // rax
  signed int updated; // esi
  unsigned __int64 v10; // rbx
  const WCHAR **v11; // rbp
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
    v11 = (const WCHAR **)v19;
    while ( updated >= 0 )
    {
      updated = -2147316575;
      if ( v10 < *((_QWORD *)this + 16) )
      {
        updated = 0;
        v11 = *(const WCHAR ***)(*((_QWORD *)this + 15) + 8 * v10);
        v6 = a3;
      }
      if ( updated >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             v11 + 4,
             v6,
             -1) == 2 )
      {
        updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
                    (CPrivacyUIController::_ApplicationCameraState *)v11,
                    a2,
                    a4);
        if ( updated < 0 )
          break;
        if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream((CPrivacyUIController::_ApplicationCameraState *)v11) )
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
    updated = v14 == 0LL ? 0x8007000E : 0;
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
  }
  return (unsigned int)updated;
}
