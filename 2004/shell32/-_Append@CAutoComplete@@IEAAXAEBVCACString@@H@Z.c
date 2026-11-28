/*
 * XREFs of ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1803AD7B0
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803AD900 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1803ADA34 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180084258 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800F4354 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x1803ADF50 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x1803AE52C (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 */

void __fastcall CAutoComplete::_Append(CAutoComplete *this, const struct CACString *a2, int a3)
{
  const unsigned __int16 *v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // esi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char *v11; // r11
  unsigned __int16 *v12; // rbx
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // dx
  unsigned __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v18[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 144);
  if ( v4 )
  {
    v6 = *((unsigned int *)this + 290);
    v17[0] = 0LL;
    if ( (int)StringCchLengthW(v4, v6, v17) >= 0 )
    {
      v8 = v17[0];
      v9 = *(_QWORD *)(v7 + 16);
      v10 = v17[0] + *(int *)(v7 + 8);
      v17[0] = 0LL;
      v11 = (char *)(v9 + 2 * v10);
      if ( a3 )
      {
        v12 = (unsigned __int16 *)(v9 + 2 * v10);
        if ( *(_WORD *)v11 )
        {
          v13 = *(_WORD *)v11;
          do
          {
            if ( (unsigned int)CAutoComplete::_IsWhack(v13) )
              break;
            v14 = *++v12;
            v13 = *v12;
          }
          while ( *v12 );
          while ( v14 && (unsigned int)CAutoComplete::_IsWhack(v14) )
            v14 = *++v12;
        }
        v15 = ((char *)v12 - v11) >> 1;
      }
      else
      {
        v16 = StringCchLengthW((const unsigned __int16 *)(v9 + 2 * v10), 0x824uLL, v17);
        v15 = v17[0];
        if ( v16 < 0 )
          v15 = 0LL;
      }
      if ( (int)StringCchCopyNW((char *)v18, 2084LL, v11, v15) >= 0 )
      {
        CAutoComplete::_UpdateText(this, v8, v15 + v8, *((const unsigned __int16 **)this + 144), v18);
        *((_DWORD *)this + 313) |= 8u;
      }
    }
  }
}
