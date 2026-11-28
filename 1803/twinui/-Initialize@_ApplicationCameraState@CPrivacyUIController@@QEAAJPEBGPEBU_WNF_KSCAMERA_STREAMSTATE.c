/*
 * XREFs of ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803A3D68
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803A5314 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803A46A0 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_dSL @ 0x1803A5820 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::Initialize(
        CPrivacyUIController::_ApplicationCameraState *this,
        const unsigned __int16 *a2,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a3,
        __int64 a4)
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, (_DWORD)a3, a3->StreamState, (__int64)a2, a3->ProcessId);
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_QWORD *)this + 4,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             a4);
  if ( (int)result >= 0 )
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(this, a3);
  return result;
}
