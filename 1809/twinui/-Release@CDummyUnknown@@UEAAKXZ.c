/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802EF110
 * Callers:
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1800BD9F0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x1800BDA00 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802EC1A4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
