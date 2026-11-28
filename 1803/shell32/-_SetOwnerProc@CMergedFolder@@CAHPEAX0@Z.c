/*
 * XREFs of ?_SetOwnerProc@CMergedFolder@@CAHPEAX0@Z @ 0x1802CE530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_SetOwnerProc(_QWORD *p, void *pData)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  bool v4; // zf

  v2 = *p;
  v3 = 0;
  v4 = *p == 0LL;
  if ( *p )
  {
    IUnknown_SetOwner(*p, pData);
    v4 = v2 == 0;
  }
  LOBYTE(v3) = !v4;
  return v3;
}
