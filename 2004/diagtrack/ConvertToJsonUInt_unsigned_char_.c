/*
 * XREFs of ConvertToJsonUInt_unsigned_char_ @ 0x18009A920
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800920F0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800956C0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009A710 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801E8410 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801ED998 (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801F73D4 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022AC04 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18022E98C (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall ConvertToJsonUInt_unsigned_char_(__int64 a1, _BYTE *a2)
{
  char v2; // r9
  _BYTE *v3; // r10
  unsigned __int64 v5; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned __int64 Unchecked; // rax
  double v11; // xmm0_8
  unsigned __int64 v12; // rcx

  v2 = 0;
  v3 = a2;
  switch ( *(unsigned __int8 *)(a1 + 7) )
  {
    case 0xF6u:
      v5 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
      v6 = *(_DWORD *)(a1 + 8) - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 2;
          if ( v8 )
          {
            if ( v8 == 4 )
              Unchecked = *(_QWORD *)(a1 + 4 * v5);
            else
              Unchecked = 0LL;
          }
          else
          {
            Unchecked = *(unsigned int *)(a1 + 4 * v5);
          }
        }
        else
        {
          Unchecked = *(unsigned __int16 *)(a1 + 4 * v5);
        }
      }
      else
      {
        Unchecked = *(unsigned __int8 *)(a1 + 4 * v5);
      }
      break;
    case 0xF7u:
      Unchecked = JsonImplementType<__int64>::GetUnchecked(a1);
      if ( Unchecked >= 0x8000000000000000uLL )
        goto LABEL_15;
      break;
    case 0xF8u:
      v11 = JsonImplementType<double>::GetUnchecked(a1, a2, a1);
      if ( v11 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
        || v11 >= 1.844674407370955e19 )
      {
        goto LABEL_15;
      }
      v12 = 0LL;
      if ( v11 >= 9.223372036854776e18 )
      {
        v11 = v11 - 9.223372036854776e18;
        if ( v11 < 9.223372036854776e18 )
          v12 = 0x8000000000000000uLL;
      }
      Unchecked = v12 + (unsigned int)(int)v11;
      break;
    default:
      goto LABEL_15;
  }
  if ( Unchecked >= 0x100 )
  {
LABEL_15:
    LOBYTE(Unchecked) = v2;
    goto LABEL_8;
  }
  v2 = 1;
LABEL_8:
  *v3 = Unchecked;
  return v2;
}
