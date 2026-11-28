/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x1803D75A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(CShareCharmSQMWriter *this, const wchar_t *__formal)
{
  wchar_t *pszStringData; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 result; // rax
  wchar_t *v7; // rax

  if ( this->_spszSourceUserAppModelID._cchStringDataCapacity == -1LL )
  {
    if ( this->_spszSourceUserAppModelID._cchStringData == -1LL )
    {
      pszStringData = this->_spszSourceUserAppModelID._pszStringData;
      if ( pszStringData )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( pszStringData[v4] );
      }
      else
      {
        v4 = 0LL;
      }
      this->_spszSourceUserAppModelID._cchStringData = v4;
    }
    if ( this->_spszSourceUserAppModelID._pszStringData )
      v5 = this->_spszSourceUserAppModelID._cchStringData + 1;
    else
      v5 = 0LL;
    this->_spszSourceUserAppModelID._cchStringDataCapacity = v5;
  }
  if ( !this->_spszSourceUserAppModelID._cchStringDataCapacity )
  {
    if ( !is_mul_ok(1uLL, 2uLL) )
      return 2147942934LL;
    v7 = (wchar_t *)CoTaskMemAlloc(2uLL);
    if ( !v7 )
      return 2147942414LL;
    this->_spszSourceUserAppModelID._cchStringDataCapacity = 1LL;
    this->_spszSourceUserAppModelID._pszStringData = v7;
    *v7 = 0;
  }
  result = 0LL;
  *this->_spszSourceUserAppModelID._pszStringData = 0;
  this->_spszSourceUserAppModelID._cchStringData = 0LL;
  return result;
}
