/*
 * XREFs of PciPreScanAddBridgeWindowRequirements @ 0x1C0047714
 * Callers:
 *     PciPreScanUpdateParent @ 0x1C0047628 (PciPreScanUpdateParent.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciPreScanAddBridgeWindowRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 104);
  v4 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(v4 + 160) += *(_QWORD *)(v2 + 160);
  v6 = *(_QWORD *)(v2 + 168);
  if ( *(_QWORD *)(v4 + 168) < v6 )
    *(_QWORD *)(v4 + 168) = v6;
  v7 = *(_QWORD *)(a1 + 104);
  v8 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(v8 + 96) += *(_QWORD *)(v7 + 96);
  v9 = *(_QWORD *)(v7 + 104);
  if ( *(_QWORD *)(v8 + 104) < v9 )
    *(_QWORD *)(v8 + 104) = v9;
  v10 = *(_QWORD *)(a1 + 104);
  v11 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(v11 + 128) += *(_QWORD *)(v10 + 128);
  result = *(_QWORD *)(v10 + 136);
  if ( *(_QWORD *)(v11 + 136) < result )
    *(_QWORD *)(v11 + 136) = result;
  return result;
}
