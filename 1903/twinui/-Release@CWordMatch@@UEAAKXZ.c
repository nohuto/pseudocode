/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ @ 0x18031B2F0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18031EB0C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166D70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CWordMatch::Release(CWordMatch *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    this->__vftable = (CWordMatch_vtbl *)CWordMatch::`vftable';
    CoTaskMemFree(this->_pszWordsDecomposed);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
