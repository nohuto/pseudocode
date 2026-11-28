/*
 * XREFs of sub_1C006A4C4 @ 0x1C006A4C4
 * Callers:
 *     sub_1C0048460 @ 0x1C0048460 (sub_1C0048460.c)
 *     sub_1C00551E0 @ 0x1C00551E0 (sub_1C00551E0.c)
 *     sub_1C00613F4 @ 0x1C00613F4 (sub_1C00613F4.c)
 *     sub_1C00672B0 @ 0x1C00672B0 (sub_1C00672B0.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 */

__int64 __fastcall sub_1C006A4C4(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // edx
  _QWORD *i; // rcx
  __int64 v5; // rax
  int *v6; // rax
  int v7; // r9d

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 144); ; i = (_QWORD *)i[13] )
  {
    if ( i == *(_QWORD **)(i[17] + 16LL) )
      goto LABEL_24;
    v5 = i[18];
    if ( !v5 )
      break;
    v6 = *(int **)(v5 + 928);
    if ( !v6 )
    {
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
        goto LABEL_22;
      v7 = 10;
      goto LABEL_21;
    }
    v3 = *v6;
    if ( *v6 == 6 )
    {
      if ( !*((_WORD *)v6 + 56) )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          v7 = 11;
          goto LABEL_21;
        }
        goto LABEL_22;
      }
    }
    else if ( v3 == 4 )
    {
      if ( !*((_WORD *)v6 + 56) && !*((_BYTE *)v6 + 114) )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          v7 = 12;
          goto LABEL_21;
        }
LABEL_22:
        v2 = -1073741823;
        goto LABEL_24;
      }
    }
    else if ( v3 != 5 )
    {
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
        goto LABEL_22;
      v7 = 13;
LABEL_21:
      LOBYTE(v3) = 2;
      sub_1C0005E5C(i[108], v3, 1, v7, (__int64)&unk_1C002CA78);
      goto LABEL_22;
    }
  }
  v2 = -1073741437;
LABEL_24:
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
