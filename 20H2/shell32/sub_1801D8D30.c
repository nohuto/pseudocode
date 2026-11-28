/*
 * XREFs of sub_1801D8D30 @ 0x1801D8D30
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D8D30(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 716)
    && 100LL * *(_QWORD *)(a1 + 736) / a2 < 0x46
    && (unsigned int)ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 696), 12602LL, 12560LL, 308) == 7 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
