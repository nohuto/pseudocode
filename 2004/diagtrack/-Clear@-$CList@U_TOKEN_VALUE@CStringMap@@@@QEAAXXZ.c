/*
 * XREFs of ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x1800BB114
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800BA930 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800BAF8C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18013EA04 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x18023F9B0 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x1800BB148 (-RemoveNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z.c)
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
