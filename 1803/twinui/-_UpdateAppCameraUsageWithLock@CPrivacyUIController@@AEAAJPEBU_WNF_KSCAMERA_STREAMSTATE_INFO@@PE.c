/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803A5314
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803A4974 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800B7A30 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803A3D18 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803A3D68 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803A3FAC (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803A4564 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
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
  __int64 v14; // r9
  CPrivacyUIController::_ApplicationCameraState *v15; // rbx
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
    v15 = v13;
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
      v15 = 0LL;
    }
    updated = v15 == 0LL ? 0x8007000E : 0;
    if ( v15 )
    {
      updated = CPrivacyUIController::_ApplicationCameraState::Initialize(v15, (const unsigned __int16 *)a3, a2, v14);
      if ( updated >= 0 )
      {
        v16 = *((_QWORD *)this + 16);
        updated = 0;
        if ( v16 != *((_QWORD *)this + 18)
          || (updated = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (char *)this + 120,
                          v16 + 1),
              updated >= 0) )
        {
          v17 = (CPrivacyUIController::_ApplicationCameraState **)(*((_QWORD *)this + 15)
                                                                 + 8 * (*((_QWORD *)this + 16))++);
          if ( v17 )
            *v17 = v15;
        }
        if ( updated >= 0 )
          v15 = 0LL;
      }
      if ( v15 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15 + 32);
        if ( *((_QWORD *)v15 + 1) )
        {
          do
            LocalFree(*(HLOCAL *)(*(_QWORD *)v15 + 8 * v4++));
          while ( v4 < *((_QWORD *)v15 + 1) );
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v15);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v15);
        operator delete(v15);
      }
    }
  }
  return (unsigned int)updated;
}
