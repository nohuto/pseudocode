/*
 * XREFs of ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1800DC2C0
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800DB7C0 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800DC190 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::IFindSeqeunce(
        __int64 *a1,
        unsigned __int16 **a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r13
  unsigned __int16 *v6; // rdx
  __int64 v7; // r15
  __int64 v8; // rsi
  unsigned __int16 *v9; // r10
  __int64 v10; // r12
  __int64 v11; // rbp
  unsigned __int16 *i; // r14
  unsigned int v13; // edi
  int v14; // ebx
  unsigned __int16 *v17; // [rsp+60h] [rbp+8h]
  unsigned __int16 *v18; // [rsp+70h] [rbp+18h]

  v3 = a1[1];
  if ( a3 >= v3 )
    return -1LL;
  v4 = (__int64)a2[1];
  v5 = *a1;
  v6 = *a2;
  v7 = *a1 + 2 * v3;
  v8 = *a1 + 2 * a3;
  v18 = v6;
  v9 = &v6[v4];
  v17 = v9;
  if ( (v7 - v8) >> 1 < v4 )
    return -1LL;
  v10 = v7 - 2 * v4;
  v11 = v8 - (_QWORD)v6;
LABEL_4:
  for ( i = v6; i != v9; ++i )
  {
    v13 = *i;
    v14 = _o_tolower(*(unsigned __int16 *)((char *)i + v11));
    if ( v14 != (unsigned int)_o_tolower(v13) )
    {
      if ( v8 == v10 )
        return -1LL;
      v6 = v18;
      v8 += 2LL;
      v9 = v17;
      v11 += 2LL;
      goto LABEL_4;
    }
    v9 = v17;
  }
  if ( v8 == v7 )
    return -1LL;
  else
    return (v8 - v5) >> 1;
}
