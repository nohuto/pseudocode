/*
 * XREFs of ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x180247D70
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18024A8B0 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleArray<unsigned int>::Add(__int64 *a1, _DWORD *a2)
{
  unsigned __int64 v2; // rdi
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // r8

  v2 = *((int *)a1 + 2);
  if ( (int)v2 + 1 <= 0 )
    return 0LL;
  if ( (_DWORD)v2 == *((_DWORD *)a1 + 3) )
  {
    if ( (int)v2 <= 0x3FFFFFFF && v2 <= 0x1FFFFFFFFFFFFFFFLL )
    {
      v5 = 1;
      if ( *((_DWORD *)a1 + 3) )
        v5 = 2 * v2;
      v6 = _o_realloc(*a1, 4LL * v5);
      if ( v6 )
      {
        *((_DWORD *)a1 + 3) = v5;
        *a1 = v6;
        goto LABEL_9;
      }
    }
    return 0LL;
  }
LABEL_9:
  v7 = *a1;
  *((_DWORD *)a1 + 2) = v2 + 1;
  v8 = (_DWORD *)(v7 + 4 * v2);
  if ( v8 )
    *v8 = *a2;
  return 1LL;
}
