/*
 * XREFs of ??_GData_t@_bstr_t@@AEAAPEAXI@Z @ 0x180187BAC
 * Callers:
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x1800178F0 (-_Free@_bstr_t@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_bstr_t::Data_t *__fastcall _bstr_t::Data_t::`scalar deleting destructor'(OLECHAR **this)
{
  OLECHAR *v2; // rcx
  OLECHAR *v3; // rcx

  v2 = *this;
  if ( v2 )
  {
    SysFreeString(v2);
    *this = 0LL;
  }
  v3 = this[1];
  if ( v3 )
  {
    operator delete[](v3);
    this[1] = 0LL;
  }
  operator delete(this);
  return (_bstr_t::Data_t *)this;
}
