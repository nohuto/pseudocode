/*
 * XREFs of sub_140006380 @ 0x140006380
 * Callers:
 *     sub_1400061C4 @ 0x1400061C4 (sub_1400061C4.c)
 *     sub_140006268 @ 0x140006268 (sub_140006268.c)
 *     sub_14000630C @ 0x14000630C (sub_14000630C.c)
 * Callees:
 *     sub_140006458 @ 0x140006458 (sub_140006458.c)
 */

__int64 __fastcall sub_140006380(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 result; // rax
  _QWORD *v12; // rax
  __int128 Source; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = a1 + 5;
  v5 = a1[5];
  v6 = 0LL;
  v8 = a1[6] - v5;
  if ( v8 >> 4 )
  {
    v12 = (_QWORD *)a1[5];
    while ( *v12 )
    {
      ++v6;
      v12 += 2;
      if ( v6 >= v8 >> 4 )
        goto LABEL_2;
    }
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    *(_OWORD *)(v5 + 16 * v6) = Source;
    result = v6 + 1;
    *a2 = v6 + 1;
  }
  else
  {
LABEL_2:
    v9 = a1[7] - v5;
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    if ( v8 + 16 < v9 )
      goto LABEL_6;
    v10 = 16LL;
    if ( 2 * v9 > 0x10 )
      v10 = 2 * v9;
    result = sub_140006458(v4, v10);
    if ( (_BYTE)result )
    {
LABEL_6:
      memcpy_s((void *const)v4[1], (v4[2] - v4[1]) & -(__int64)(v4[1] < v4[2]), &Source, 0x10uLL);
      v4[1] += 16LL;
      result = (v4[1] - *v4) >> 4;
      *a2 = result;
    }
  }
  return result;
}
