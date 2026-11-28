/*
 * XREFs of sub_1804DAF30 @ 0x1804DAF30
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180566ADC @ 0x180566ADC (sub_180566ADC.c)
 *     sub_180566E48 @ 0x180566E48 (sub_180566E48.c)
 *     sub_1805675B4 @ 0x1805675B4 (sub_1805675B4.c)
 */

__int64 __fastcall sub_1804DAF30(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // r9
  char v21; // r8

  v4 = 0LL;
  v8 = a2 - 1325;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && sub_1800C48EC(a1) )
              sub_180566E48(*(_QWORD *)(a1 + 1040), a3, a4);
          }
          else
          {
            v13 = *(void **)(a1 + 1040);
            if ( v13 )
              sub_180566ADC(v13);
          }
          return v4;
        }
        v14 = *(_QWORD *)(a1 + 1040);
        if ( v14 )
          v15 = sub_180095B98(v14, 0LL);
        else
          v15 = 0;
        v4 = (int)v15;
        if ( (qword_1806DA480 & 1) == 0 )
          return v4;
        v16 = v15;
        v17 = (const EVENT_DESCRIPTOR *)&unk_180621090;
      }
      else
      {
        v18 = *(_QWORD *)(a1 + 1040);
        if ( !v18 )
          return v4;
        v4 = (int)sub_1805675B4(v18, (int)a4);
        if ( (qword_1806DA480 & 1) == 0 )
          return v4;
        v16 = (unsigned int)v4;
        v17 = &stru_180621B60;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 1040);
      if ( !v19 )
        return v4;
      *(_BYTE *)(v19 + 56) &= 0xCFu;
      v4 = (int)sub_18006C4BC(v19, 0LL);
      if ( (qword_1806DA480 & 1) == 0 )
        return v4;
      v16 = (unsigned int)v4;
      v17 = (const EVENT_DESCRIPTOR *)&unk_180622390;
    }
LABEL_29:
    sub_1802019B4(v14, v17, v16);
    return v4;
  }
  if ( sub_1800C48EC(a1) )
  {
    v14 = *(_QWORD *)(a1 + 1040);
    v20 = *(_BYTE *)(v14 + 56);
    v21 = v20 | 0x20;
    if ( a3 )
      v21 = *(_BYTE *)(v14 + 56) & 0xDF;
    *(_BYTE *)(v14 + 56) = v21;
    if ( v20 != v21 )
      sub_18006C4BC(v14, 0LL);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v16 = (unsigned int)a3;
      v17 = (const EVENT_DESCRIPTOR *)&unk_180622AE0;
      goto LABEL_29;
    }
  }
  return v4;
}
