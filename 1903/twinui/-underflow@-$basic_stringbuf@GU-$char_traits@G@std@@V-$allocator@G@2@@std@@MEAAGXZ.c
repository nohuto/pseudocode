/*
 * XREFs of ?underflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGXZ @ 0x180220030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::underflow(std::basic_stringbuf<unsigned short> *this)
{
  wchar_t **IGnext; // r10
  wchar_t *v2; // r9
  int *IGcount; // r11
  wchar_t *v5; // rdx
  wchar_t *Seekhigh; // rax

  IGnext = this->_IGnext;
  v2 = *IGnext;
  if ( !*IGnext )
    return 0xFFFFLL;
  IGcount = this->_IGcount;
  if ( v2 < &v2[*IGcount] )
    return *v2;
  if ( (this->_Mystate & 4) != 0 )
    return 0xFFFFLL;
  v5 = *this->_IPnext;
  if ( !v5 || v5 <= v2 && this->_Seekhigh <= v2 )
    return 0xFFFFLL;
  Seekhigh = this->_Seekhigh;
  if ( Seekhigh < v5 )
  {
    this->_Seekhigh = v5;
    Seekhigh = v5;
    v2 = *IGnext;
  }
  *IGcount = Seekhigh - v2;
  return **this->_IGnext;
}
