/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18018805C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180129AB0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180187F58 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ?GetAt@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18018815C (-GetAt@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const unsigned __int16 *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edi
  struct _TOKEN_VALUE *v10; // rbx
  struct _TOKEN_VALUE *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( a2 )
  {
    v8 = *((_DWORD *)this + 4);
    v9 = 0;
    if ( v8 )
    {
      while ( 1 )
      {
        v7 = CList<CStringMap::_TOKEN_VALUE>::GetAt(this, v9, &v12, a4);
        if ( v7 < 0 )
          break;
        v10 = v12;
        if ( !(unsigned int)_o__wcsicmp(v12->pwszToken, a2) )
        {
          if ( a3 )
            *a3 = v10;
          goto LABEL_9;
        }
        if ( ++v9 >= v8 )
          goto LABEL_9;
      }
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_363f73973b2c3c942619c9ec57eb86f4_Traceguids,
          v7);
    }
    else
    {
LABEL_9:
      v7 = 0;
      if ( v9 == v8 )
        return (unsigned int)-2147023728;
    }
  }
  else
  {
    v7 = -2147024809;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_363f73973b2c3c942619c9ec57eb86f4_Traceguids);
  }
  return (unsigned int)v7;
}
