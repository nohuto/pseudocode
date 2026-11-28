/*
 * XREFs of sub_1804A0D4C @ 0x1804A0D4C
 * Callers:
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A06A8 @ 0x1804A06A8 (sub_1804A06A8.c)
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 */

LPVOID __fastcall sub_1804A0D4C(__int64 a1, _QWORD *a2)
{
  LPVOID v2; // rbx
  int i; // edi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = *(int **)(a1 + 48);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    if ( sub_1800A7B40(v6, i) )
    {
      v8 = sub_1800A7B40(*(int **)(a1 + 48), i);
      v9 = *a2 - *(_QWORD *)(v8 + 12);
      if ( *a2 == *(_QWORD *)(v8 + 12) )
        v9 = a2[1] - *(_QWORD *)(v8 + 20);
      if ( !v9 )
      {
        lpMem = (LPVOID)sub_1800A7B40(*(int **)(a1 + 48), i);
        _InterlockedIncrement((volatile signed __int32 *)lpMem + 2);
        v2 = lpMem;
        if ( lpMem
          && (!*((_QWORD *)lpMem + 6) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)lpMem + 6, &dwindex) < 0) )
        {
          sub_1804AD070(lpMem);
          sub_1800A6310(*(_QWORD *)(a1 + 48), i);
          sub_1804A06A8(&lpMem);
          return lpMem;
        }
        return v2;
      }
    }
  }
  return v2;
}
