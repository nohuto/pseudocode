/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x1803D76F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(
        CShareCharmSQMWriter *this,
        const wchar_t *__formal,
        ShareSqmTargetType a3)
{
  wchar_t *pszStringData; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 result; // rax
  wchar_t *v8; // rax

  if ( this->_spszShareTargetUserAppModelID._cchStringDataCapacity == -1LL )
  {
    if ( this->_spszShareTargetUserAppModelID._cchStringData == -1LL )
    {
      pszStringData = this->_spszShareTargetUserAppModelID._pszStringData;
      if ( pszStringData )
      {
        v5 = -1LL;
        do
          ++v5;
        while ( pszStringData[v5] );
      }
      else
      {
        v5 = 0LL;
      }
      this->_spszShareTargetUserAppModelID._cchStringData = v5;
    }
    if ( this->_spszShareTargetUserAppModelID._pszStringData )
      v6 = this->_spszShareTargetUserAppModelID._cchStringData + 1;
    else
      v6 = 0LL;
    this->_spszShareTargetUserAppModelID._cchStringDataCapacity = v6;
  }
  if ( !this->_spszShareTargetUserAppModelID._cchStringDataCapacity )
  {
    if ( !is_mul_ok(1uLL, 2uLL) )
      return 2147942934LL;
    v8 = (wchar_t *)CoTaskMemAlloc(2uLL);
    if ( !v8 )
      return 2147942414LL;
    this->_spszShareTargetUserAppModelID._cchStringDataCapacity = 1LL;
    this->_spszShareTargetUserAppModelID._pszStringData = v8;
    *v8 = 0;
  }
  result = 0LL;
  *this->_spszShareTargetUserAppModelID._pszStringData = 0;
  this->_spszShareTargetUserAppModelID._cchStringData = 0LL;
  return result;
}
