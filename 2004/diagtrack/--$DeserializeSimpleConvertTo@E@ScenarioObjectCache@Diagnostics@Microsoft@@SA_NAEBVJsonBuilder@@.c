/*
 * XREFs of ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180098A90
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800920F0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180093E80 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180098870 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099E10 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009A230 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009AA20 (-ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B240 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180212994 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180212C64 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180230A10 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029CB30 (-ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        char a4,
        _BYTE *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  bool i; // zf
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // rbx
  unsigned __int16 *v13; // r8
  __int64 v14; // r10
  __int64 v15; // r14
  unsigned __int16 v16; // r11
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 Unchecked; // rcx
  char v20; // dl
  double v22; // xmm0_8
  unsigned __int64 v23; // rax
  __int128 v24; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v24 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *a1;
    if ( *(_BYTE *)(v6 + 4 * v5 + 7) >= 0xFEu )
    {
      v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
      v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      for ( i = (_DWORD)v8 == v7; !i; i = (_DWORD)v10 == v7 )
      {
        v10 = *(unsigned int *)(v6 + 4 * v8);
        v8 = v10;
        v11 = *(unsigned __int8 *)(v6 + 4 * v10 + 7);
        if ( (_BYTE)v11 != 0xFD )
        {
          v12 = *(_DWORD *)(v6 + 4 * v10 + 4) & 0xFFFFFF;
          v13 = (unsigned __int16 *)(v6 + 12 + 4 * v10);
          if ( v12 == *((_QWORD *)&v24 + 1) )
          {
            v14 = *((_QWORD *)&v24 + 1);
            if ( !*((_QWORD *)&v24 + 1) )
            {
LABEL_16:
              if ( !(_DWORD)v10 )
                break;
              v17 = v6 + 4 * v10;
              if ( v11 == 246 )
              {
                v18 = (unsigned __int64)(2 * v12 + 15) >> 2;
                switch ( *(_DWORD *)(v17 + 8) )
                {
                  case 1:
                    Unchecked = *(unsigned __int8 *)(v17 + 4 * v18);
                    break;
                  case 2:
                    Unchecked = *(unsigned __int16 *)(v17 + 4 * v18);
                    break;
                  case 4:
                    Unchecked = *(unsigned int *)(v17 + 4 * v18);
                    break;
                  case 8:
                    Unchecked = *(_QWORD *)(v17 + 4 * v18);
                    break;
                  default:
                    Unchecked = 0LL;
                    break;
                }
                goto LABEL_22;
              }
              if ( v11 == 247 )
              {
                Unchecked = JsonImplementType<__int64>::GetUnchecked(v17, v10, v13);
                if ( Unchecked < 0x8000000000000000uLL )
                  goto LABEL_22;
                goto LABEL_35;
              }
              if ( v11 != 248 )
                goto LABEL_35;
              v22 = JsonImplementType<double>::GetUnchecked(v17, v10, v13);
              if ( v22 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                || v22 >= 1.844674407370955e19 )
              {
                goto LABEL_35;
              }
              v23 = 0LL;
              if ( v22 >= 9.223372036854776e18 )
              {
                v22 = v22 - 9.223372036854776e18;
                if ( v22 < 9.223372036854776e18 )
                  v23 = 0x8000000000000000uLL;
              }
              Unchecked = v23 + (unsigned int)(int)v22;
LABEL_22:
              if ( Unchecked < 0x100 )
              {
                v20 = 1;
              }
              else
              {
LABEL_35:
                v20 = 0;
                LOBYTE(Unchecked) = 0;
              }
              *a5 = Unchecked;
              if ( !v20 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  802LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL);
                __debugbreak();
              }
              return 1;
            }
            v15 = v24 - (_QWORD)v13;
            while ( 1 )
            {
              v16 = *(unsigned __int16 *)((char *)v13 + v15);
              if ( *v13 < v16 || *v13 > v16 )
                break;
              if ( v14 == 1 )
                goto LABEL_16;
              --v14;
              ++v13;
            }
          }
        }
      }
    }
  }
  if ( !a4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    JUMPOUT(0x180098CAALL);
  }
  return 0;
}
