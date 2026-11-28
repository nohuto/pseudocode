/*
 * XREFs of ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180014360
 * Callers:
 *     ??0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18006B740 (--0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return a1;
}
