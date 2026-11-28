/*
 * XREFs of sub_1C0026BC8 @ 0x1C0026BC8
 * Callers:
 *     sub_1C006B350 @ 0x1C006B350 (sub_1C006B350.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000ECD4 @ 0x1C000ECD4 (sub_1C000ECD4.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

void sub_1C0026BC8()
{
  _QWORD *i; // rsi
  __int64 v1; // rdi
  __int64 j; // rbx
  char v3; // cl
  unsigned int v4; // r9d
  _DWORD *v5; // rax
  __m128 v6; // [rsp+40h] [rbp-58h] BYREF
  char v7; // [rsp+58h] [rbp-40h]
  char v8; // [rsp+59h] [rbp-3Fh]
  char v9; // [rsp+5Ah] [rbp-3Eh]

  sub_1C000FAC0(&v6, 0, 0x48uLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
  {
    v1 = i[2];
    if ( v1 )
    {
      while ( 2 )
      {
        KeWaitForSingleObject((PVOID)(v1 + 168), Executive, 0, 0, 0LL);
        for ( j = *(_QWORD *)(v1 + 152); j; j = *(_QWORD *)(j + 152) )
        {
          v3 = *(_BYTE *)(j + 48);
          if ( (unsigned __int8)(v3 - 1) <= 1u && (*(_DWORD *)(j + 1400) & 0x100LL) != 0 && *(_DWORD *)(j + 1096) != 4 )
          {
            v4 = 72;
            if ( v3 != 2 )
              v4 = 64;
            sub_1C000AB60(j, (unsigned __int8 *)&v6, 0, v4);
            KeWaitForSingleObject(&stru_1C0034720, Executive, 0, 0, 0LL);
            if ( v7 != (unsigned __int8)*(_DWORD *)(j + 28) || v8 != *(_BYTE *)(j + 1088) || v9 != *(_BYTE *)(j + 1089) )
            {
              v5 = sub_1C000ECD4(1);
              if ( !v5 )
              {
                KeSetEvent(&stru_1C0034720, 0, 0);
                KeSetEvent((PRKEVENT)(v1 + 168), 0, 0);
                goto LABEL_22;
              }
              VfFailSystemBIOS(
                246LL,
                1LL,
                (unsigned int)v5[1],
                v5 + 2,
                *((_QWORD *)v5 + 2),
                "%DevObj",
                *(_QWORD *)(j + 128));
            }
            KeSetEvent(&stru_1C0034720, 0, 0);
          }
        }
        KeSetEvent((PRKEVENT)(v1 + 168), 0, 0);
        v1 = sub_1C0004CA4((_QWORD *)v1);
        if ( v1 )
          continue;
        break;
      }
    }
  }
LABEL_22:
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
}
