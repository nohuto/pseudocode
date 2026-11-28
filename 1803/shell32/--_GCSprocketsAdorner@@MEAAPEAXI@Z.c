/*
 * XREFs of ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x1803C2480
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x1803C22EC (--1CSprocketsAdorner@@MEAA@XZ.c)
 */

CSprocketsAdorner *__fastcall CSprocketsAdorner::`scalar deleting destructor'(CSprocketsAdorner *this, char a2)
{
  CSprocketsAdorner::~CSprocketsAdorner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
