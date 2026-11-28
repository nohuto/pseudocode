/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ @ 0x18034F680
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180352B9C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1801B3300 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
