/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1800CED20
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800CF258 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_SetQuickCompleteStrings(CAutoComplete *this, char *a2, char *a3)
{
  __int64 v5; // rbx
  char *v6; // rax
  signed __int64 v7; // rdx
  __int16 v8; // cx

  v5 = 260LL;
  if ( a2 )
    StringCchCopyW((char *)this + 592, 260LL, a2);
  else
    *((_WORD *)this + 296) = 0;
  v6 = (char *)this + 72;
  if ( a3 )
  {
    StringCchCopyW((char *)this + 72, 260LL, a3);
  }
  else
  {
    v7 = (char *)L"%s" - v6;
    while ( v5 != -2147483386 )
    {
      v8 = *(_WORD *)&v6[v7];
      if ( !v8 )
        break;
      *(_WORD *)v6 = v8;
      v6 += 2;
      if ( !--v5 )
      {
        v6 -= 2;
        break;
      }
    }
    *(_WORD *)v6 = 0;
  }
  return 1LL;
}
