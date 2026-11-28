/*
 * XREFs of ?SetViewStateData@ApplicationViewOperation@@UEAAJPEBUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x1800B8D00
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

  result = 0LL;
  this->m_viewData = *pData;
  this->m_hasViewData = 1;
  return result;
}
