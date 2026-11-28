/*
 * XREFs of ?seekoff@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAA?AV?$fpos@H@2@_JHH@Z @ 0x1802570C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::fpos<int> *__fastcall std::basic_stringbuf<unsigned short>::seekoff(
        std::basic_stringbuf<unsigned short> *this,
        std::fpos<int> *result,
        __int64 _Off,
        int _Way,
        char _Which)
{
  wchar_t **IPnext; // rdi
  __int64 v6; // r10
  wchar_t *v9; // rax
  wchar_t *v10; // rsi
  wchar_t **IGfirst; // rax
  wchar_t *Seekhigh; // rcx
  wchar_t *v13; // rdx
  int v14; // edx
  wchar_t **v15; // r9
  wchar_t *v16; // r8
  wchar_t *v17; // rdx
  __int64 v18; // rcx
  wchar_t **v19; // rax
  wchar_t *v20; // rcx
  wchar_t *v21; // rdx
  int v22; // edx
  std::fpos<int> *v23; // rax

  IPnext = this->_IPnext;
  v6 = _Off;
  v9 = *IPnext;
  if ( *IPnext && this->_Seekhigh < v9 )
    this->_Seekhigh = v9;
  if ( (_Which & 1) != 0 )
  {
    v10 = *this->_IGnext;
    if ( v10 )
    {
      switch ( _Way )
      {
        case 2:
          IGfirst = this->_IGfirst;
          Seekhigh = this->_Seekhigh;
LABEL_11:
          v6 = Seekhigh - *IGfirst + _Off;
LABEL_14:
          if ( v6 < 0 || (v13 = *this->_IGfirst, v6 > this->_Seekhigh - v13) )
          {
            v6 = std::_BADOFF;
          }
          else
          {
            v14 = v6 + v13 - v10;
            *this->_IGcount -= v14;
            *this->_IGnext += v14;
            if ( (_Which & 2) != 0 )
            {
              v15 = this->_IPnext;
              v16 = *v15;
              if ( *v15 )
              {
                v17 = *this->_IGnext;
                v18 = *this->_IPcount;
                *v15 = v17;
                *this->_IPcount = &v16[v18] - v17;
              }
            }
          }
          goto LABEL_35;
        case 1:
          if ( (_Which & 2) == 0 )
          {
            IGfirst = this->_IGfirst;
            Seekhigh = *this->_IGnext;
            goto LABEL_11;
          }
          break;
        case 0:
          goto LABEL_14;
      }
      v6 = std::_BADOFF;
      goto LABEL_14;
    }
  }
  if ( (_Which & 2) != 0 && *IPnext )
  {
    if ( _Way == 2 )
    {
      v19 = this->_IGfirst;
      v20 = this->_Seekhigh;
    }
    else
    {
      if ( _Way != 1 )
      {
        if ( _Way )
          v6 = std::_BADOFF;
        goto LABEL_29;
      }
      v19 = this->_IGfirst;
      v20 = *IPnext;
    }
    v6 = v20 - *v19 + _Off;
LABEL_29:
    if ( v6 < 0 || (v21 = *this->_IGfirst, v6 > this->_Seekhigh - v21) )
    {
      v6 = std::_BADOFF;
    }
    else
    {
      v22 = v6 + v21 - *IPnext;
      *this->_IPcount -= v22;
      *this->_IPnext += v22;
    }
    goto LABEL_35;
  }
  if ( _Off )
    v6 = std::_BADOFF;
LABEL_35:
  result->_Fpos = 0LL;
  v23 = result;
  result->_Mystate = 0;
  result->_Myoff = v6;
  return v23;
}
