/*
 * XREFs of ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1804867C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804856A0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180486630 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180488898 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

HRESULT __fastcall CExtensionStateManager::SetHiddenState(
        CExtensionStateManager *this,
        IExtensionListItem *pExt,
        int fHidden,
        EXTENSION_STATE *pNewState)
{
  EXTENSION_STATE *v4; // rbx
  HRESULT result; // eax
  char dwState; // cl
  unsigned int v10; // ecx
  __int64 v11; // rdx
  EXTENSION_STATE *p_state; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  EXTENSION_STATE state; // [rsp+20h] [rbp-E0h] BYREF

  v4 = pNewState;
  if ( pNewState )
  {
    memset_0(pNewState, 0, sizeof(EXTENSION_STATE));
    v4->dwPinnedOrder = -1;
  }
  result = CExtensionStateManager::GetExtensionState(this, pExt, &state);
  if ( result >= 0 )
  {
    dwState = state.dwState;
    if ( fHidden )
    {
      if ( (state.dwState & 2) != 0 )
        goto LABEL_10;
      v10 = state.dwState | 2;
    }
    else
    {
      if ( (state.dwState & 2) == 0 )
        goto LABEL_10;
      v10 = state.dwState & 0xFFFFFFFD;
    }
    state.dwState = v10;
    result = CExtensionStateManager::_SaveExtensionState(this, &state);
    dwState = state.dwState;
LABEL_10:
    if ( result >= 0 )
    {
      if ( fHidden && (dwState & 1) != 0 )
        result = CExtensionStateManager::RemoveFromPinnedList(this, pExt, &state);
      if ( result >= 0 && v4 )
      {
        v11 = 4LL;
        p_state = &state;
        do
        {
          v13 = *(_OWORD *)&p_state->szExtensionId[8];
          *(_OWORD *)v4->szExtensionId = *(_OWORD *)p_state->szExtensionId;
          v14 = *(_OWORD *)&p_state->szExtensionId[16];
          *(_OWORD *)&v4->szExtensionId[8] = v13;
          v15 = *(_OWORD *)&p_state->szExtensionId[24];
          *(_OWORD *)&v4->szExtensionId[16] = v14;
          v16 = *(_OWORD *)&p_state->szExtensionId[32];
          *(_OWORD *)&v4->szExtensionId[24] = v15;
          v17 = *(_OWORD *)&p_state->szExtensionId[40];
          *(_OWORD *)&v4->szExtensionId[32] = v16;
          v18 = *(_OWORD *)&p_state->szExtensionId[48];
          *(_OWORD *)&v4->szExtensionId[40] = v17;
          v19 = *(_OWORD *)&p_state->szExtensionId[56];
          p_state = (EXTENSION_STATE *)((char *)p_state + 128);
          *(_OWORD *)&v4->szExtensionId[48] = v18;
          v4 = (EXTENSION_STATE *)((char *)v4 + 128);
          *(_OWORD *)&v4[-1].szExtensionId[256] = v19;
          --v11;
        }
        while ( v11 );
        *(_OWORD *)v4->szExtensionId = *(_OWORD *)p_state->szExtensionId;
      }
    }
  }
  return result;
}
