/*
 * XREFs of ??0BUCKET@@QEAA@XZ @ 0x18043B920
 * Callers:
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x1800489B0 (DPA_CreateEx.c)
 */

void __fastcall BUCKET::BUCKET(BUCKET *this)
{
  this->_dpa.m_hdpa = 0LL;
  this->_dpa.m_hdpa = DPA_CreateEx(16, 0LL);
}
