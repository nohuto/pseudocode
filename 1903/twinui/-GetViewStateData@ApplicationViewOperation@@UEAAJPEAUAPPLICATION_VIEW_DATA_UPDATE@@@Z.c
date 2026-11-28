/*
 * XREFs of ?GetViewStateData@ApplicationViewOperation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x18012B380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetViewStateData(
        ApplicationViewOperation *this,
        APPLICATION_VIEW_DATA_UPDATE *pData)
{
  *pData = this->m_viewData;
  return !this->m_hasViewData ? 0x80070490 : 0;
}
