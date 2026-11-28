/*
 * XREFs of ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ @ 0x180539CC0
 * Callers:
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180539BE8 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B155C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshowWorker::EstimatePersistCount(CSlideshowWorker *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned int **v3; // rax
  unsigned int *v4; // rax
  CFileSource *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v1);
    v1 = *((_QWORD *)this + 4);
  }
  v6 = (CFileSource *)v1;
  if ( v1 )
  {
    v3 = *(unsigned int ***)(v1 + 16);
    if ( v3 )
    {
      v4 = *v3;
      if ( v4 )
        v2 = *v4;
    }
    ++v2;
  }
  SafeRelease<CFileSource>(&v6);
  return v2;
}
