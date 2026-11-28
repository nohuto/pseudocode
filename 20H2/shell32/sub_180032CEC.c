/*
 * XREFs of sub_180032CEC @ 0x180032CEC
 * Callers:
 *     sub_180032C48 @ 0x180032C48 (sub_180032C48.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180258CAC @ 0x180258CAC (sub_180258CAC.c)
 */

__int64 __fastcall sub_180032CEC(__int64 a1, char *a2)
{
  char v4; // r14
  char *v5; // rsi
  int v6; // ebx
  __int16 v7; // r12
  char v8; // r13
  SIZE_T v9; // r15
  HLOCAL v10; // rax
  void *v11; // rbp
  bool v12; // zf
  unsigned int v13; // eax
  DWORD LengthSid; // eax
  __int64 v16; // r9
  int v17; // [rsp+78h] [rbp+10h]

  if ( a2 )
  {
    v4 = *a2;
    v5 = a2 + 8;
    if ( *a2 == 9 )
    {
      LengthSid = GetLengthSid(a2 + 8);
      LOBYTE(v16) = a2[1];
      return (unsigned int)sub_180258CAC(
                             a1,
                             v5,
                             *((unsigned int *)a2 + 1),
                             v16,
                             *a2,
                             *((_WORD *)a2 + 1),
                             &v5[LengthSid]);
    }
    else
    {
      v6 = -2147024809;
      v7 = *((_WORD *)a2 + 1);
      v8 = a2[1];
      v17 = *((_DWORD *)a2 + 1);
      if ( a2 != (char *)-8LL )
      {
        *(_QWORD *)(a1 + 8) = 0LL;
        if ( IsValidSid(a2 + 8) )
        {
          v9 = GetLengthSid(v5);
          v6 = -2147024882;
          v10 = LocalAlloc(0x40u, v9);
          v11 = v10;
          if ( v10 )
          {
            if ( CopySid(v9, v10, v5) )
            {
              v6 = 0;
            }
            else
            {
              v6 = sub_180036360();
              if ( v6 < 0 )
              {
                LocalFree(v11);
LABEL_9:
                if ( v6 >= 0 )
                {
                  *(_DWORD *)(a1 + 4) = v17;
                  *(_BYTE *)a1 = v4;
                  *(_BYTE *)(a1 + 1) = v8;
                  *(_WORD *)(a1 + 2) = v7;
                  RtlMapGenericMask((PACCESS_MASK)(a1 + 4), (PGENERIC_MAPPING)&GenericMapping);
                  v12 = *(_BYTE *)a1 == 0;
                  v13 = 0x80000000;
                  *(_DWORD *)(a1 + 28) = 0x80000000;
                  if ( v12 || *(_BYTE *)a1 == 9 )
                  {
                    v13 = -2147483647;
                    *(_DWORD *)(a1 + 28) = -2147483647;
                  }
                  if ( (*(_BYTE *)(a1 + 1) & 0x10) != 0 )
                    *(_DWORD *)(a1 + 28) = v13 | 0x20;
                }
                return (unsigned int)v6;
              }
            }
            *(_QWORD *)(a1 + 8) = v11;
            goto LABEL_9;
          }
        }
      }
    }
    return (unsigned int)v6;
  }
  return 2147942487LL;
}
