/*
 * XREFs of ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x180121084
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180120900 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180120F5C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x180138834 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802409A0 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x1801210B8 (-RemoveNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::Clear(_QWORD *a1)
{
  __int64 result; // rax

  do
  {
    if ( *a1 )
      result = CList<CStringMap::_TOKEN_VALUE>::RemoveNode(a1);
    else
      result = 2147614731LL;
  }
  while ( (int)result >= 0 );
  return result;
}
