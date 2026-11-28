/*
 * XREFs of ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1803348FC
 * Callers:
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x180334A60 (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180099740 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x180332838 (-_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_NothingButDelimiters@CMVPEditControl@@AEAAHJJ@Z @ 0x180332A14 (-_NothingButDelimiters@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x180334638 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180334CC8 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_RespondToNewFreeText(CMVPEditControl *this)
{
  LONG v2; // ebx
  int v3; // r14d
  int v4; // r12d
  int v5; // eax
  __int64 v6; // rsi
  void *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rbp
  int v14; // eax
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v4 >= 0 )
  {
    do
    {
      v5 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3);
      v6 = v5;
      if ( v5 > v2 )
      {
        if ( CMVPEditControl::_NothingButDelimiters(this, v2, v5) )
        {
          CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v2, v6, &pszStart);
        }
        else if ( (unsigned int)CMVPEditControl::_NeedsDelimiter(this, v2, v6)
               && _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1u, *((unsigned int *)this + 108), &pv) >= 0 )
        {
          v8 = *((_QWORD *)this + 78);
          v9 = v8 + 2 * v6;
          v10 = v8 + 2LL * v2;
          if ( v9 > v10 )
          {
            do
            {
              v11 = v9 - 2;
              if ( !IsCharSpaceW(*(_WORD *)(v9 - 2)) )
                break;
              v9 -= 2LL;
            }
            while ( v11 > v10 );
          }
          v12 = (unsigned __int16 *)pv;
          v13 = (__int64)(v9 - *((_QWORD *)this + 78)) >> 1;
          StringCchPrintfW(
            (unsigned __int16 *)pv,
            *((unsigned int *)this + 108),
            *((const unsigned __int16 **)this + 53),
            **((unsigned __int16 **)this + 55));
          CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v13, v6, v12);
          CoTaskMemFree(v12);
        }
      }
      v14 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3++);
      v2 = v14 + 1;
    }
    while ( v3 <= v4 );
  }
}
