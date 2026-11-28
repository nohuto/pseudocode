/*
 * XREFs of sub_180560AB0 @ 0x180560AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180560AB0(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 8) )
    SHCORE_140(*(_QWORD *)(a1 - 8), &CLSID_IShellSearchTargetServices, 0LL);
  return 0LL;
}
