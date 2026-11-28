/*
 * XREFs of sub_180342960 @ 0x180342960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180342960(__int64 a1, unsigned int a2, PSID *a3)
{
  int v3; // ebx
  __int64 v6; // r15
  unsigned int v7; // edi
  WELL_KNOWN_SID_TYPE *v8; // rsi

  v3 = 0;
  *(_DWORD *)(a1 + 12) = 0;
  if ( a2 )
  {
    v6 = a2;
    do
    {
      v7 = 0;
      v8 = (WELL_KNOWN_SID_TYPE *)&unk_1806D3264;
      while ( !IsWellKnownSid(*a3, *v8) )
      {
        ++v7;
        v8 += 4;
        if ( v7 >= 4 )
          goto LABEL_8;
      }
      *(_DWORD *)(a1 + 12) |= *((_DWORD *)&unk_1806D3260 + 4 * v7);
LABEL_8:
      ++a3;
      --v6;
    }
    while ( v6 );
    v3 = *(_DWORD *)(a1 + 12);
  }
  return v3 == 0 ? 0x80070057 : 0;
}
