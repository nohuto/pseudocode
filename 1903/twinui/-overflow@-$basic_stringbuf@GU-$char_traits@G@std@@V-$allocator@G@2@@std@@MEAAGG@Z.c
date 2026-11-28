/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x18021F890
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180053D84 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(
        std::basic_stringbuf<unsigned short> *this,
        unsigned __int16 _Meta)
{
  __int64 result; // rax
  wchar_t **IPnext; // r9
  wchar_t *v6; // rdx
  wchar_t *Seekhigh; // r8
  __int64 v8; // rcx
  wchar_t *v9; // rdi
  int *IPcount; // rcx
  __int64 v11; // rdx
  wchar_t **v12; // rcx
  wchar_t *v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r12
  wchar_t *v17; // rax
  const void **IGfirst; // rcx
  wchar_t *v19; // rsi
  char *v20; // r15
  wchar_t **IPfirst; // rax
  int Mystate; // ecx
  wchar_t **IGnext; // rax
  wchar_t *v24; // rdx
  __int64 v25; // r8
  wchar_t *v26; // r8
  __int64 v27; // rcx
  wchar_t *v28; // rdx
  int v29; // eax

  if ( (this->_Mystate & 2) == 0 )
  {
    if ( _Meta == 0xFFFF )
      return 0LL;
    if ( (this->_Mystate & 8) != 0 )
    {
      IPnext = this->_IPnext;
      v6 = *IPnext;
      if ( *IPnext )
      {
        Seekhigh = this->_Seekhigh;
        if ( v6 < Seekhigh )
        {
          v8 = *this->_IPcount;
          *IPnext = Seekhigh;
          *this->_IPcount = &v6[v8] - Seekhigh;
        }
      }
    }
    v9 = *this->_IPnext;
    if ( v9 )
    {
      IPcount = this->_IPcount;
      v11 = *IPcount;
      if ( v9 < &v9[v11] )
      {
        *IPcount = v11 - 1;
LABEL_11:
        v12 = this->_IPnext;
        v13 = (*v12)++;
        result = _Meta;
        *v13 = _Meta;
        return result;
      }
      v14 = (2 * v11 + (char *)v9 - (char *)*this->_IGfirst) >> 1;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 32LL;
    if ( v14 >> 1 < 0x20 || (v15 = v14 >> 1) != 0 )
    {
      do
      {
        if ( 0x7FFFFFFF - v15 >= v14 )
          break;
        v15 >>= 1;
      }
      while ( v15 );
    }
    if ( v15 )
    {
      v16 = v15 + v14;
      v17 = std::_Allocate<unsigned short>(v15 + v14, 0LL);
      IGfirst = (const void **)this->_IGfirst;
      v19 = v17;
      v20 = (char *)*IGfirst;
      if ( v14 )
      {
        memcpy_0(v17, *IGfirst, 2 * v14);
        this->_Seekhigh = &v19[((char *)this->_Seekhigh - v20) >> 1];
        v24 = &v19[((char *)*this->_IPnext - v20) >> 1];
        v25 = (__int64)(2 * v16 - 2 * (((char *)*this->_IPnext - v20) >> 1)) >> 1;
        *this->_IPfirst = &v19[((char *)*this->_IPfirst - v20) >> 1];
        *this->_IPnext = v24;
        *this->_IPcount = v25;
        if ( (this->_Mystate & 4) == 0 )
        {
          v26 = *this->_IPnext;
          v27 = ((char *)*this->_IGnext - v20) >> 1;
          *this->_IGfirst = v19;
          v28 = &v19[v27];
          *this->_IGnext = v28;
          *this->_IGcount = ((char *)v26 - (char *)v28 + 2) >> 1;
          goto LABEL_27;
        }
        *this->_IGfirst = v19;
        IGnext = this->_IGnext;
      }
      else
      {
        IPfirst = this->_IPfirst;
        this->_Seekhigh = v19;
        *IPfirst = v19;
        *this->_IPnext = v19;
        *this->_IPcount = v16;
        Mystate = this->_Mystate;
        *this->_IGfirst = v19;
        IGnext = this->_IGnext;
        if ( (Mystate & 4) == 0 )
        {
          *IGnext = v19;
          *this->_IGcount = 1;
LABEL_27:
          v29 = this->_Mystate;
          if ( (v29 & 1) != 0 )
          {
            operator delete(v20);
            v29 = this->_Mystate;
          }
          this->_Mystate = v29 | 1;
          --*this->_IPcount;
          goto LABEL_11;
        }
      }
      *IGnext = 0LL;
      *this->_IGcount = (__int64)v19 >> 1;
      goto LABEL_27;
    }
  }
  return 0xFFFFLL;
}
