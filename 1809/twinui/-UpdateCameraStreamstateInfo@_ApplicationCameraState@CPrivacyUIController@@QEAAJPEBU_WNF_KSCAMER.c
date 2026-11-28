/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803E6B54
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803E79B8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803E6C90 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_SLd @ 0x1803E7E6C (WPP_SF_SLd.c)
 *     WPP_SF_dSL @ 0x1803E7F08 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _DWORD **v8; // r8
  int v9; // edi
  __int64 v11; // r8
  ULONG StreamState; // ecx
  bool v13; // zf
  int v14; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (_DWORD)a3,
      a2->StreamState,
      *((_QWORD *)this + 4),
      a2->ProcessId);
  }
  v6 = *((_QWORD *)this + 1);
  v7 = 0LL;
  *a3 = 0;
  if ( v6 )
  {
    v8 = *(_DWORD ***)this;
    while ( **v8 != a2->ProcessId )
    {
      ++v7;
      ++v8;
      if ( v7 >= v6 )
        goto LABEL_9;
    }
    v11 = 0LL;
    v9 = -2147316575;
    if ( v7 < v6 )
    {
      _mm_lfence();
      v9 = 0;
      v11 = *(_QWORD *)(*(_QWORD *)this + 8 * v7);
    }
    if ( v9 >= 0 && v11 )
    {
      StreamState = a2->StreamState;
      v13 = *(_DWORD *)(v11 + 8) == StreamState;
      *(_DWORD *)(v11 + 8) = StreamState;
      *a3 = !v13;
      if ( !v13 )
      {
        v14 = 1;
        if ( a2->StreamState != 1 )
          v14 = -1;
        *((_DWORD *)this + 14) += v14;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_SLd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v6,
          v11,
          *((_QWORD *)this + 4),
          a2->ProcessId,
          *((_DWORD *)this + 14));
      }
    }
  }
  else
  {
LABEL_9:
    *a3 = 1;
    return (unsigned int)CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(this, a2);
  }
  return (unsigned int)v9;
}
