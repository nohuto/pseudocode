/*
 * XREFs of ?seekpos@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAA?AV?$fpos@H@2@V32@H@Z @ 0x180257280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::fpos<int> *__fastcall std::basic_stringbuf<unsigned short>::seekpos(
        std::basic_stringbuf<unsigned short> *this,
        std::fpos<int> *result,
        std::fpos<int> *_Ptr,
        char _Mode)
{
  wchar_t **IPnext; // rdi
  __int64 v7; // r10
  wchar_t *v8; // rax
  wchar_t *v9; // r8
  wchar_t *v10; // rdx
  int v11; // edx
  wchar_t **v12; // r9
  wchar_t *v13; // r8
  wchar_t *v14; // rdx
  __int64 v15; // rcx
  wchar_t *v16; // rdx
  int v17; // edx
  std::fpos<int> *v18; // rax

  IPnext = this->_IPnext;
  v7 = _Ptr->_Myoff + SLODWORD(_Ptr->_Fpos);
  v8 = *IPnext;
  if ( *IPnext && this->_Seekhigh < v8 )
    this->_Seekhigh = v8;
  if ( v7 != std::_BADOFF )
  {
    if ( (_Mode & 1) != 0 && (v9 = *this->_IGnext) != 0LL )
    {
      if ( v7 >= 0 )
      {
        v10 = *this->_IGfirst;
        if ( v7 <= this->_Seekhigh - v10 )
        {
          v11 = v7 + v10 - v9;
          *this->_IGcount -= v11;
          *this->_IGnext += v11;
          if ( (_Mode & 2) != 0 )
          {
            v12 = this->_IPnext;
            v13 = *v12;
            if ( *v12 )
            {
              v14 = *this->_IGnext;
              v15 = *this->_IPcount;
              *v12 = v14;
              *this->_IPcount = &v13[v15] - v14;
            }
          }
          goto LABEL_18;
        }
      }
    }
    else if ( (_Mode & 2) != 0 )
    {
      if ( *IPnext )
      {
        if ( v7 >= 0 )
        {
          v16 = *this->_IGfirst;
          if ( v7 <= this->_Seekhigh - v16 )
          {
            v17 = v7 + v16 - *IPnext;
            *this->_IPcount -= v17;
            *this->_IPnext += v17;
            goto LABEL_18;
          }
        }
      }
    }
    v7 = std::_BADOFF;
  }
LABEL_18:
  result->_Fpos = 0LL;
  v18 = result;
  result->_Mystate = 0;
  result->_Myoff = v7;
  return v18;
}
