/*
 * XREFs of ?GetAt@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1801DD920
 * Callers:
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1801DD818 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::GetAt(__int64 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned int v8; // edx

  if ( !a3 )
    return 2147942487LL;
  v6 = *a1;
  v7 = 0LL;
  v8 = 0;
  if ( a1[3] )
  {
    if ( *((_DWORD *)a1 + 10) <= a2 )
    {
      v6 = a1[3];
      v7 = a1[4];
      v8 = *((_DWORD *)a1 + 10);
    }
  }
  while ( v8 < a2 )
  {
    if ( !v6 )
      return 2147614731LL;
    v7 = v6;
    ++v8;
    v6 = *(_QWORD *)(v6 + 32);
  }
  if ( v6 )
  {
    a1[3] = v6;
    *a3 = v6;
    result = 0LL;
    a1[4] = v7;
    *((_DWORD *)a1 + 10) = v8;
    return result;
  }
  return 2147614731LL;
}
