/*
 * XREFs of ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180226B80
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180222B40 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18022325C (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?Release@CProximityParams@@UEAAKXZ @ 0x180223A70 (-Release@CProximityParams@@UEAAKXZ.c)
 */

__int64 __fastcall _StartDirectAutoPlay(const unsigned __int16 *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rbx

  v2 = -2147024882;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &CProximityParams::`vftable';
    *((_QWORD *)v3 + 2) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = CProximityParams::PromptUser((LPVOID *)v3, a1);
    CProximityParams::Release((CProximityParams *)v3);
  }
  return v2;
}
