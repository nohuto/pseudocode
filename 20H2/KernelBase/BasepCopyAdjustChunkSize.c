/*
 * XREFs of BasepCopyAdjustChunkSize @ 0x18007F060
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     BasepCopyIsServerSku @ 0x1800E272C (BasepCopyIsServerSku.c)
 */

void __fastcall BasepCopyAdjustChunkSize(int a1, int a2, int a3, unsigned __int64 a4, int *a5)
{
  int v5; // eax

  if ( a5 )
  {
    if ( a1 )
    {
      *a5 = 0x8000;
      return;
    }
    if ( a2 )
    {
      *a5 = 0x800000;
      return;
    }
    v5 = 0x80000;
    if ( a4 <= 0x80000 )
    {
      v5 = 0x20000;
      if ( a4 < 0x20000 )
        v5 = a4;
LABEL_7:
      *a5 = v5;
      return;
    }
    if ( a4 <= 0x200000 )
    {
      *a5 = 0x40000;
      return;
    }
    if ( a4 <= 0x800000 )
      goto LABEL_7;
    if ( a4 > 0x40000000 && a3 && (unsigned int)BasepCopyIsServerSku() )
      *a5 = 0x2000000;
    else
      *a5 = 0x100000;
  }
}
