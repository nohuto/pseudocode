/*
 * XREFs of EQoSpLookupAppName @ 0x1C016DDBC
 * Callers:
 *     EQoSGetAppName @ 0x1C016CA7C (EQoSGetAppName.c)
 * Callees:
 *     EQoSTryReferencePolicyOwner @ 0x1C00E45CC (EQoSTryReferencePolicyOwner.c)
 */

__int64 __fastcall EQoSpLookupAppName(unsigned __int16 *a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 i; // rcx
  unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int16 *v9; // rdi
  __int64 v10; // r9
  int v11; // eax
  int v12; // r10d
  int v13; // eax

  v2 = a2;
  if ( a2 )
    *a2 = 0LL;
  for ( i = EQoSpAppNameCacheList; (__int64 *)i != &EQoSpAppNameCacheList; i = *(_QWORD *)i )
  {
    v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v6 = (unsigned __int64)*a1 >> 1;
    v7 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v8 = v6;
    if ( v6 > v7 )
      v8 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v9 = &v5[v8];
    if ( v5 >= v9 )
    {
LABEL_11:
      v13 = v6 - v7;
    }
    else
    {
      v10 = *(_QWORD *)(i + 32) - (_QWORD)v5;
      while ( 1 )
      {
        v11 = *v5;
        v12 = *(unsigned __int16 *)((char *)v5 + v10);
        if ( v11 != v12 )
          break;
        if ( ++v5 >= v9 )
          goto LABEL_11;
      }
      v13 = v11 - v12;
    }
    if ( v13 <= 0 )
    {
      if ( v13 < 0 )
        break;
      if ( EQoSTryReferencePolicyOwner(i) )
        return i;
    }
  }
  if ( v2 )
    *v2 = i;
  return 0LL;
}
