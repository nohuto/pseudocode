/*
 * XREFs of ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x18043B9C8
 * Callers:
 *     ??1BUCKET@@QEAA@XZ @ 0x18043B950 (--1BUCKET@@QEAA@XZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180018CB0 (DPA_EnumCallback.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 */

__int64 __fastcall CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(
        CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD> > *this)
{
  _DPA *m_hdpa; // rdi
  __int64 result; // rax

  m_hdpa = this->m_hdpa;
  result = 1LL;
  if ( this->m_hdpa )
  {
    DPA_EnumCallback(
      this->m_hdpa,
      (int (__fastcall *)(void *, void *))CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(m_hdpa);
    this->m_hdpa = 0LL;
    result = DPA_Destroy(0LL);
    this->m_hdpa = 0LL;
  }
  return result;
}
