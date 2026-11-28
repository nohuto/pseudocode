/*
 * XREFs of ?InitializeCapabilities@CHomeGroupCapabilities@@UEAAJKPEAPEAX@Z @ 0x1802ACE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupCapabilities::InitializeCapabilities(
        CHomeGroupCapabilities *this,
        unsigned int a2,
        void **a3)
{
  int v3; // ebx
  __int64 v6; // r12
  unsigned int v7; // ebp
  WELL_KNOWN_SID_TYPE *v8; // r14
  __int64 v9; // rdi

  v3 = 0;
  *((_DWORD *)this + 3) = 0;
  if ( a2 )
  {
    v6 = a2;
    do
    {
      v7 = 0;
      v8 = (WELL_KNOWN_SID_TYPE *)&unk_1805F7264;
      v9 = 0LL;
      while ( !IsWellKnownSid(*a3, *v8) )
      {
        ++v7;
        ++v9;
        v8 += 4;
        if ( v7 >= 4 )
          goto LABEL_8;
      }
      *((_DWORD *)this + 3) |= *((_DWORD *)&unk_1805F7260 + 4 * v9);
LABEL_8:
      ++a3;
      --v6;
    }
    while ( v6 );
    v3 = *((_DWORD *)this + 3);
  }
  return v3 == 0 ? 0x80070057 : 0;
}
