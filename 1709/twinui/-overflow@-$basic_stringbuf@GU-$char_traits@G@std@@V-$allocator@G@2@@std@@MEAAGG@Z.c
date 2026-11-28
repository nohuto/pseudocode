/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x180256DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800882A4 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(
        std::basic_stringbuf<unsigned short> *this,
        unsigned __int16 _Meta)
{
  __int64 result; // rax
  wchar_t **IPnext; // r10
  wchar_t *v6; // rdx
  wchar_t *Seekhigh; // r9
  __int64 v8; // rcx
  wchar_t *v9; // rdi
  int *IPcount; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  wchar_t *v15; // rax
  const void **IGfirst; // rcx
  wchar_t *v17; // rsi
  char *v18; // r15
  wchar_t **IPfirst; // rax
  bool v20; // zf
  wchar_t **IGnext; // rax
  wchar_t *v22; // rdx
  wchar_t *v23; // r8
  __int64 v24; // rcx
  wchar_t *v25; // rdx
  int *v26; // rax
  wchar_t **v27; // rcx
  wchar_t *v28; // rdx

  if ( (this->_Mystate & 2) != 0 )
    return 0xFFFFLL;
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
  if ( !v9 )
  {
    v12 = 0LL;
    goto LABEL_14;
  }
  IPcount = this->_IPcount;
  v11 = *IPcount;
  if ( v9 >= &v9[v11] )
  {
    v12 = (2 * v11 + (char *)v9 - (char *)*this->_IGfirst) >> 1;
LABEL_14:
    v13 = 32LL;
    if ( v12 >> 1 < 0x20 || (v13 = v12 >> 1) != 0 )
    {
      do
      {
        if ( 0x7FFFFFFF - v13 >= v12 )
          break;
        v13 >>= 1;
      }
      while ( v13 );
    }
    if ( !v13 )
      return 0xFFFFLL;
    v14 = v13 + v12;
    v15 = std::_Allocate<unsigned short>(v13 + v12, 0LL);
    IGfirst = (const void **)this->_IGfirst;
    v17 = v15;
    v18 = (char *)*IGfirst;
    if ( v12 )
    {
      memcpy_0(v15, *IGfirst, 2 * v12);
      this->_Seekhigh = &v17[((char *)this->_Seekhigh - v18) >> 1];
      v22 = &v17[((char *)*this->_IPnext - v18) >> 1];
      *this->_IPfirst = &v17[((char *)*this->_IPfirst - v18) >> 1];
      *this->_IPnext = v22;
      *this->_IPcount = (__int64)((__int64)v17 + 2 * v14 - (_QWORD)v22) >> 1;
      if ( (this->_Mystate & 4) == 0 )
      {
        v23 = *this->_IPnext;
        v24 = ((char *)*this->_IGnext - v18) >> 1;
        *this->_IGfirst = v17;
        v25 = &v17[v24];
        *this->_IGnext = v25;
        *this->_IGcount = ((char *)v23 - (char *)v25 + 2) >> 1;
        goto LABEL_28;
      }
      *this->_IGfirst = v17;
      IGnext = this->_IGnext;
    }
    else
    {
      IPfirst = this->_IPfirst;
      this->_Seekhigh = v17;
      *IPfirst = v17;
      *this->_IPnext = v17;
      *this->_IPcount = v14;
      v20 = (this->_Mystate & 4) == 0;
      *this->_IGfirst = v17;
      IGnext = this->_IGnext;
      if ( v20 )
      {
        *IGnext = v17;
        *this->_IGcount = 1;
LABEL_28:
        if ( (this->_Mystate & 1) != 0 )
          operator delete(v18);
        v26 = this->_IPcount;
        this->_Mystate |= 1u;
        --*v26;
        goto LABEL_31;
      }
    }
    *IGnext = 0LL;
    *this->_IGcount = (__int64)v17 >> 1;
    goto LABEL_28;
  }
  *IPcount = v11 - 1;
LABEL_31:
  v27 = this->_IPnext;
  v28 = (*v27)++;
  result = _Meta;
  *v28 = _Meta;
  return result;
}
