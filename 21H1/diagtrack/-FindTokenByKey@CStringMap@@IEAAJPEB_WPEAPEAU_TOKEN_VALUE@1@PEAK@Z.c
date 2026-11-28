/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18006732C
 * Callers:
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006720C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069E50 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180161020 (WPP_SF_.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const wchar_t *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v8; // ebp
  unsigned int v9; // edi
  struct _TOKEN_VALUE *v10; // rcx
  struct _TOKEN_VALUE *pwszToken; // rsi
  unsigned int v12; // eax

  v4 = 0;
  if ( a2 )
  {
    v8 = *((_DWORD *)this + 4);
    v9 = 0;
    while ( 2 )
    {
      if ( v9 < v8 )
      {
        v10 = 0LL;
        pwszToken = *(struct _TOKEN_VALUE **)this;
        v12 = 0;
        if ( *((_QWORD *)this + 3) && *((_DWORD *)this + 10) <= v9 )
        {
          pwszToken = (struct _TOKEN_VALUE *)*((_QWORD *)this + 3);
          v10 = (struct _TOKEN_VALUE *)*((_QWORD *)this + 4);
          v12 = *((_DWORD *)this + 10);
        }
        while ( v12 < v9 )
        {
          if ( !pwszToken )
            goto LABEL_18;
          v10 = pwszToken;
          ++v12;
          pwszToken = (struct _TOKEN_VALUE *)pwszToken[2].pwszToken;
        }
        if ( !pwszToken )
        {
LABEL_18:
          v4 = -2147352565;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              11LL,
              &WPP_5a8bd7ba24b33473cf0efa680b1399cc_Traceguids,
              2147614731LL);
          return v4;
        }
        *((_QWORD *)this + 3) = pwszToken;
        *((_QWORD *)this + 4) = v10;
        *((_DWORD *)this + 10) = v12;
        if ( (unsigned int)_o__wcsicmp(pwszToken->pwszToken, a2, a3, a4) )
        {
          ++v9;
          continue;
        }
        if ( a3 )
          *a3 = pwszToken;
      }
      break;
    }
    if ( v9 == v8 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v4 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_5a8bd7ba24b33473cf0efa680b1399cc_Traceguids);
  }
  return v4;
}
