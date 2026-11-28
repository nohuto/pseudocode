/*
 * XREFs of sub_18038B420 @ 0x18038B420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038AF34 @ 0x18038AF34 (sub_18038AF34.c)
 */

__int64 __fastcall sub_18038B420(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  BOOL v5; // edi

  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  v5 = 1;
  while ( v2 )
  {
    if ( (unsigned int)sub_18038AF34(v2, a2, v5) )
      ++v3;
    v5 = v5 && *(_DWORD *)(v2 + 36) == 2;
    v2 = *(_QWORD *)(v2 + 128);
  }
  return v3;
}
