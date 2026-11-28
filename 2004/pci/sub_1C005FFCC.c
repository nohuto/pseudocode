/*
 * XREFs of sub_1C005FFCC @ 0x1C005FFCC
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C005FFCC(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rdx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v2 = a1[13];
  if ( v2 )
  {
    v3 = (_QWORD *)(v2 + 120);
    v4 = (_QWORD *)(v2 + 128);
  }
  else
  {
    v5 = *(_QWORD *)(a1[17] + 8LL);
    v3 = (_QWORD *)(v5 + 16);
    v4 = (_QWORD *)(v5 + 24);
  }
  v6 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 == a1 )
  {
    *v3 = a1[14];
    if ( (_QWORD *)*v4 == a1 )
      *v4 = 0LL;
  }
  else
  {
    v7 = 0LL;
    while ( v6 )
    {
      if ( v6 == a1 )
      {
        v7[14] = a1[14];
        if ( (_QWORD *)*v4 == a1 )
          *v4 = v7;
        break;
      }
      v7 = v6;
      v6 = (_QWORD *)v6[14];
    }
  }
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
}
