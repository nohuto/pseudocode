/*
 * XREFs of ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801142F0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022612C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(__int64 a1, __m128i *a2)
{
  _QWORD *v2; // r9
  _QWORD *v5; // rax
  __int64 *v6; // r8
  _QWORD *v7; // rax
  unsigned __int64 v8; // r11
  __int64 v9; // rdx
  _WORD *v10; // r10
  int v11; // ecx
  char *v12; // rax
  bool v13; // sf
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  unsigned __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // r11
  bool v20; // sf
  __m128i v22; // [rsp+0h] [rbp-18h]

  v2 = *(_QWORD **)(a1 + 528);
  v5 = v2;
  v6 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v22 = *a2;
    while ( 1 )
    {
      v7 = v6 + 4;
      v8 = v6[6];
      if ( (unsigned __int64)v6[7] >= 8 )
        v7 = (_QWORD *)*v7;
      v9 = v6[6];
      v10 = (_WORD *)v22.m128i_i64[0];
      if ( v22.m128i_i64[1] < v8 )
        v9 = v22.m128i_i64[1];
      v11 = 0;
      if ( v9 )
      {
        v12 = (char *)v7 - v22.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v10 + (_QWORD)v12) < *v10 )
          {
            v11 = -1;
            goto LABEL_14;
          }
          if ( *(_WORD *)((char *)v10 + (_QWORD)v12) > *v10 )
            break;
          if ( v9 == 1 )
            goto LABEL_14;
          --v9;
          ++v10;
        }
        v11 = 1;
      }
LABEL_14:
      v13 = v11 < 0;
      if ( !v11 )
      {
        if ( v8 < v22.m128i_i64[1] )
          goto LABEL_16;
        if ( v8 > v22.m128i_i64[1] )
        {
LABEL_32:
          v2 = v6;
          v6 = (__int64 *)*v6;
          goto LABEL_17;
        }
        v13 = 0;
      }
      if ( !v13 )
        goto LABEL_32;
LABEL_16:
      v6 = (__int64 *)v6[2];
LABEL_17:
      if ( *((_BYTE *)v6 + 25) )
      {
        v5 = *(_QWORD **)(a1 + 528);
        break;
      }
    }
  }
  if ( v2 == v5 )
    goto LABEL_38;
  v14 = v2 + 4;
  v15 = v2[6];
  if ( v2[7] >= 8uLL )
    v14 = (_QWORD *)*v14;
  v16 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v17 = v16;
  if ( v15 < v16 )
    v17 = v2[6];
  v18 = 0;
  if ( v17 )
  {
    v19 = a2->m128i_i64[0] - (_QWORD)v14;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v14 + v19) < *(_WORD *)v14 )
      {
        v18 = -1;
        goto LABEL_35;
      }
      if ( *(_WORD *)((char *)v14 + v19) > *(_WORD *)v14 )
        break;
      if ( v17 == 1 )
        goto LABEL_35;
      --v17;
      v14 = (_QWORD *)((char *)v14 + 2);
    }
    v18 = 1;
  }
LABEL_35:
  v20 = v18 < 0;
  if ( !v18 )
  {
    if ( v16 < v15 )
      goto LABEL_37;
    if ( v16 > v15 )
    {
LABEL_42:
      v5 = *(_QWORD **)(a1 + 528);
      return v2 != v5;
    }
    v20 = 0;
  }
  if ( !v20 )
    goto LABEL_42;
LABEL_37:
  v5 = *(_QWORD **)(a1 + 528);
LABEL_38:
  v2 = v5;
  return v2 != v5;
}
