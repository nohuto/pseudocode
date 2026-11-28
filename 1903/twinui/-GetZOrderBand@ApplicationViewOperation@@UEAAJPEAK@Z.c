/*
 * XREFs of ?GetZOrderBand@ApplicationViewOperation@@UEAAJPEAK@Z @ 0x18012B500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetZOrderBand(ApplicationViewOperation *this, unsigned int *pZbid)
{
  *pZbid = this->m_zbid;
  return this->m_zbid == 0 ? 0x80070490 : 0;
}
