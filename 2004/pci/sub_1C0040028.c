/*
 * XREFs of sub_1C0040028 @ 0x1C0040028
 * Callers:
 *     sub_1C003FF44 @ 0x1C003FF44 (sub_1C003FF44.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 */

_QWORD *__fastcall sub_1C0040028(__int16 a1, int a2, int a3, int a4)
{
  _QWORD *v8; // rbx
  _QWORD *i; // r9
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v13; // ecx

  v8 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
  {
    if ( *((_WORD *)i + 4) == a1 )
    {
      v10 = (_QWORD *)i[2];
      if ( v10 )
      {
        while ( 1 )
        {
          v11 = v10[13];
          if ( v11 )
          {
            if ( (unsigned __int8)*(_DWORD *)(v11 + 292) == a2 )
            {
              v13 = *(_DWORD *)(v10[18] + 8LL);
              if ( (v13 & 0x1F) == a3 && (unsigned __int8)v13 >> 5 == a4 )
                break;
            }
          }
          v10 = (_QWORD *)sub_1C0004CA4(v10);
          if ( !v10 )
            goto LABEL_7;
        }
        v8 = v10;
        break;
      }
    }
LABEL_7:
    ;
  }
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return v8;
}
