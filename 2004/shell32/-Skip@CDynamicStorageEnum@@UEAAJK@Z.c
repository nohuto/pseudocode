/*
 * XREFs of ?Skip@CDynamicStorageEnum@@UEAAJK@Z @ 0x1803AA870
 * Callers:
 *     ?Skip@CDynamicStorageEnum@@W7EAAJK@Z @ 0x180132B10 (-Skip@CDynamicStorageEnum@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Skip(CDynamicStorageEnum *this, int a2)
{
  __int64 v2; // rax
  int v3; // r9d
  unsigned int v4; // edx
  unsigned int *v5; // r8
  int v6; // eax

  v2 = *((_QWORD *)this + 3);
  v3 = a2 + *((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = v3;
  v4 = 0;
  v5 = *(unsigned int **)(v2 + 32);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v3 > v6 )
  {
    if ( v5 )
      v4 = *v5;
    *((_DWORD *)this + 5) = v4;
    return 1;
  }
  return v4;
}
