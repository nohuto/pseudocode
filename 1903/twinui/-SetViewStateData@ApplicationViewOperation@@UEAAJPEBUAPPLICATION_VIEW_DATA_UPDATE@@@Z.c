/*
 * XREFs of ?SetViewStateData@ApplicationViewOperation@@UEAAJPEBUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x180091240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetViewStateData(
        ApplicationViewOperation *this,
        const APPLICATION_VIEW_DATA_UPDATE *pData)
{
  __int64 result; // rax
  __int128 v3; // xmm0

  result = 0LL;
  *(_OWORD *)&this->m_viewData.newData.viewState = *(_OWORD *)&pData->newData.viewState;
  *(_OWORD *)&this->m_viewData.newData.fIsFullScreenMode = *(_OWORD *)&pData->newData.fIsFullScreenMode;
  v3 = *(_OWORD *)&pData->newData.allowedViewModes;
  this->m_hasViewData = 1;
  *(_OWORD *)&this->m_viewData.newData.allowedViewModes = v3;
  return result;
}
