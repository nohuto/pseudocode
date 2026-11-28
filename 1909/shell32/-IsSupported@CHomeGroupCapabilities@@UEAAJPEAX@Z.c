/*
 * XREFs of ?IsSupported@CHomeGroupCapabilities@@UEAAJPEAX@Z @ 0x18030F590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupCapabilities::IsSupported(CHomeGroupCapabilities *this, void *a2)
{
  WELL_KNOWN_SID_TYPE *v3; // rsi
  unsigned int v5; // ebx
  unsigned int v6; // edi

  v3 = (WELL_KNOWN_SID_TYPE *)&unk_180679264;
  v5 = 1;
  v6 = 0;
  while ( !IsWellKnownSid(a2, *v3) )
  {
    ++v6;
    v3 += 4;
    if ( v6 >= 4 )
      return v5;
  }
  return (*((_DWORD *)this + 7) & *((_DWORD *)&unk_180679260 + 4 * (int)v6)) == 0;
}
