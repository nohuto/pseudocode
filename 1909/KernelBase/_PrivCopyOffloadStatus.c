/*
 * XREFs of _PrivCopyOffloadStatus @ 0x1800700B0
 * Callers:
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadIncapableStatus @ 0x180070104 (CopyOffloadIncapableStatus.c)
 *     CopyOffloadFreeContext @ 0x180070854 (CopyOffloadFreeContext.c)
 */

void __fastcall PrivCopyOffloadStatus(int a1, unsigned int a2, __int64 a3)
{
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // r10
  int v6; // edx

  if ( a3 )
  {
    v3 = a1 - 1;
    if ( !v3 )
    {
      if ( !(unsigned int)CopyOffloadIncapableStatus(a2) )
        return;
      goto LABEL_8;
    }
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        CopyOffloadFreeContext(a3);
      return;
    }
    if ( (unsigned int)CopyOffloadIncapableStatus(a2) )
    {
      CopyOffloadUpdateCache(0LL);
      return;
    }
    if ( v6 == -1073740700 )
LABEL_8:
      CopyOffloadUpdateCache(*(void **)(v5 + 24));
  }
}
