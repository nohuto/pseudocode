/*
 * XREFs of ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180027F10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CAce>(HLOCAL *p, void *pData)
{
  if ( p )
  {
    LocalFree(p[1]);
    LocalFree(p[2]);
    *((_DWORD *)p + 7) &= ~0x80000000;
    CZeroInitNew::operator delete(p);
  }
  return 1LL;
}
