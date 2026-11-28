/*
 * XREFs of ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180015248
 * Callers:
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180014980 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180017A28 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::FindPenSession(CServiceModule *this, int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx

  v2 = *((_DWORD *)this + 71);
  v3 = 0LL;
  if ( !v2 )
    return 0xFFFFFFFFLL;
  v4 = *((_QWORD *)this + 34);
  while ( 1 )
  {
    v5 = *(_QWORD *)(v4 + 8 * v3);
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 4) == a2 )
        break;
    }
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0xFFFFFFFFLL;
  }
  return (unsigned int)v3;
}
