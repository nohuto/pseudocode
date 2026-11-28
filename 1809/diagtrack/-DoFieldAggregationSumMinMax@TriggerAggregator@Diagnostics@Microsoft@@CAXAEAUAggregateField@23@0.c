/*
 * XREFs of ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801C9F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v3; // rax
  __int64 v4; // r10
  __int64 v5; // r11
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (__int64 *)*((_QWORD *)a2 + 1);
  v4 = *((unsigned int *)a2 + 4);
  v5 = *v3;
  LOBYTE(v3) = *(_BYTE *)(*v3 + 4 * v4 + 7);
  if ( (_BYTE)v3 != 0xF6 && (_BYTE)v3 != 0xF7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      458LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v6 = *(_DWORD *)(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4) + 8);
  if ( *(_DWORD *)(v5 + 4 * v4 + 8) != v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      459LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  switch ( v6 )
  {
    case 8:
      Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned __int64>((char *)a1);
      break;
    case 4:
      Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>((char *)a1);
      break;
    case 2:
      Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>((__int64)a1);
      break;
    case 1:
      Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned char>((__int64)a1);
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        480LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x70C);
      JUMPOUT(0x1801C9FDBLL);
  }
}
