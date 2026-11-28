/*
 * XREFs of sub_1803500F0 @ 0x1803500F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 */

__int64 __fastcall sub_1803500F0(__int64 a1, _QWORD *a2)
{
  _WORD *v3; // rdx
  int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = *(_WORD **)(a1 + 64);
  if ( !v3 )
  {
    v3 = *(_WORD **)(a1 + 56);
    if ( !v3 )
    {
      v4 = -2147418113;
      v5 = 87;
LABEL_4:
      sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\aclisf.cpp", v4);
      return (unsigned int)v4;
    }
  }
  v4 = sub_1800E2EEC(0LL, v3, 0x8000u, a2);
  if ( v4 < 0 )
  {
    v5 = 89;
    goto LABEL_4;
  }
  return 0LL;
}
