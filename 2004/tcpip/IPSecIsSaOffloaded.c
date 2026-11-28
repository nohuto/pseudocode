/*
 * XREFs of IPSecIsSaOffloaded @ 0x1C023D1E8
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x1C017D4C0 (IPsecSaOnConnectionOffloaded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOffloaded(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( *(_DWORD *)(a1 + 868) == 2 )
    return *a2 == *(_QWORD *)(a1 + 872);
  return v2;
}
