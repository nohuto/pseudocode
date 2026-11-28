/*
 * XREFs of PciPreScanAddBridgeWindowRequirements @ 0x1C00454FC
 * Callers:
 *     PciPreScanUpdateParent @ 0x1C0045440 (PciPreScanUpdateParent.c)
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

  v2 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v4 + 72) += *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(v2 + 80);
  if ( *(_QWORD *)(v4 + 80) < v6 )
    *(_QWORD *)(v4 + 80) = v6;
  v7 = *(_QWORD *)(a1 + 88);
  v8 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v8 + 8) += *(_QWORD *)(v7 + 8);
  v9 = *(_QWORD *)(v7 + 16);
  if ( *(_QWORD *)(v8 + 16) < v9 )
    *(_QWORD *)(v8 + 16) = v9;
  v10 = *(_QWORD *)(a1 + 88);
  v11 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v11 + 40) += *(_QWORD *)(v10 + 40);
  result = *(_QWORD *)(v10 + 48);
  if ( *(_QWORD *)(v11 + 48) < result )
    *(_QWORD *)(v11 + 48) = result;
  return result;
}
