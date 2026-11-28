/*
 * XREFs of sub_1804AE1C0 @ 0x1804AE1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AC87C @ 0x1804AC87C (sub_1804AC87C.c)
 */

__int64 __fastcall sub_1804AE1C0(volatile signed __int32 *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement(a1 + 24);
  v2 = sub_1804AC87C((__int64)a1, &v6);
  v3 = 0LL;
  if ( v2 < 0 )
  {
    *((_QWORD *)a1 + 9) = 0LL;
    *((_QWORD *)a1 + 10) = 0LL;
    *((_QWORD *)a1 + 7) = 0LL;
  }
  else
  {
    v4 = v6;
    *((_QWORD *)a1 + 9) = *(_QWORD *)(v6 + 56);
    *((_QWORD *)a1 + 10) = *(_QWORD *)(v4 + 48);
    v3 = *(_QWORD *)(v4 + 136);
    *((_QWORD *)a1 + 7) = v4;
  }
  *((_QWORD *)a1 + 11) = v3;
  *((_DWORD *)a1 + 16) = v2;
  return 0LL;
}
