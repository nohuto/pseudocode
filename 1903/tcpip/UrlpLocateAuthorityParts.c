/*
 * XREFs of UrlpLocateAuthorityParts @ 0x1C02360E0
 * Callers:
 *     RtlCookUrl @ 0x1C023527C (RtlCookUrl.c)
 *     UrlpFeedAuthority @ 0x1C02358F8 (UrlpFeedAuthority.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall UrlpLocateAuthorityParts(
        _WORD *a1,
        unsigned __int16 a2,
        _QWORD *a3,
        _WORD *a4,
        _QWORD *a5,
        _WORD *a6,
        _QWORD *a7,
        _WORD *a8,
        _QWORD *a9,
        _WORD *a10,
        _QWORD *a11)
{
  _WORD *v11; // r10
  __int64 v13; // rax
  _WORD *v14; // rdx
  _WORD *v15; // r11
  _WORD *v16; // rcx
  __int64 v17; // r13
  _WORD *i; // rax
  __int64 v19; // r8
  _WORD *v20; // rax
  __int64 v21; // rdx
  _WORD *v22; // r9
  char v23; // al
  __int16 v24; // r8
  char v25; // cl
  __int64 v26; // rax
  _WORD *v27; // rdx
  __int64 v28; // rax
  _QWORD *result; // rax

  v11 = a1;
  v13 = a2;
  v14 = a1;
  *a9 = 0LL;
  *a7 = 0LL;
  *a5 = 0LL;
  v15 = &a1[v13];
  *a3 = 0LL;
  *a10 = 0;
  v16 = 0LL;
  *a8 = 0;
  *a6 = 0;
  *a4 = 0;
  if ( v14 != v15 )
  {
    do
    {
      if ( (unsigned __int16)(*v11 - 35) <= 0x39u )
      {
        v17 = 0x200000010001001LL;
        if ( _bittest64(&v17, (unsigned __int16)(*v11 - 35)) )
          break;
      }
      if ( *v11 == 64 && !v16 )
        v16 = v11;
      ++v11;
    }
    while ( v11 != v15 );
  }
  if ( v16 )
  {
    for ( i = v14; i != v16; ++i )
    {
      if ( *i == 58 )
        break;
    }
    v19 = i - v14;
    if ( v19 > 0 )
    {
      *a3 = v14;
      *a4 = v19;
    }
    if ( *i == 58 )
    {
      v20 = i + 1;
      v21 = v16 - v20;
      if ( v21 > 0 )
      {
        *a5 = v20;
        *a6 = v21;
      }
    }
    v14 = v16 + 1;
  }
  v22 = v14;
  if ( v14 == v11 || (v23 = 1, *v14 != 91) )
    v23 = 0;
  while ( v14 != v11 )
  {
    v24 = *v14;
    if ( v23 )
    {
      v25 = 0;
      if ( v24 != 93 )
        v25 = v23;
      v23 = v25;
    }
    else if ( v24 == 58 )
    {
      break;
    }
    ++v14;
  }
  v26 = v14 - v22;
  if ( v26 > 0 )
  {
    *a7 = v22;
    *a8 = v26;
  }
  if ( v14 != v11 && *v14 == 58 )
  {
    v27 = v14 + 1;
    v28 = v11 - v27;
    if ( v28 > 0 )
    {
      *a9 = v27;
      *a10 = v28;
    }
  }
  result = a11;
  *a11 = v11;
  return result;
}
