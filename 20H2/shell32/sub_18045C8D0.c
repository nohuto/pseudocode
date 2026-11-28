/*
 * XREFs of sub_18045C8D0 @ 0x18045C8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045C8D0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax

  *a3 = 0;
  v3 = -2147467259;
  v4 = *a2 - *(_QWORD *)&CLSID_IBrowserProgressAggregator.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_IBrowserProgressAggregator.Data1 )
    v4 = a2[1] - *(_QWORD *)CLSID_IBrowserProgressAggregator.Data4;
  if ( !v4 )
  {
    v3 = 0;
    *a3 = *(_DWORD *)(a1 + 12);
  }
  return v3;
}
