/*
 * XREFs of sub_1800CDBFC @ 0x1800CDBFC
 * Callers:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800B97A0 @ 0x1800B97A0 (sub_1800B97A0.c)
 * Callees:
 *     sub_18004901C @ 0x18004901C (sub_18004901C.c)
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 */

char *__fastcall sub_1800CDBFC(char a1)
{
  __int64 v1; // rdi
  char *v3; // rbx
  __int64 v4; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v6; // rsi
  __int64 i; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  signed __int64 v11; // rcx
  signed __int64 v12; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = qword_1806D6810;
  v3 = 0LL;
  if ( qword_1806D6810 )
  {
    if ( !*(_QWORD *)(qword_1806D6810 + 8) )
    {
      v9 = *(_QWORD *)qword_1806D6810;
      v13 = 0LL;
      if ( (int)sub_1800CDD60(v9, &v13) >= 0 && !*(_QWORD *)(v1 + 8) )
        *(_QWORD *)(v1 + 8) = v13;
    }
    v4 = (*(_QWORD *)(v1 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
    if ( v4 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(v4 + 8 * v6 + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v3 = (char *)(i + 16);
          goto LABEL_9;
        }
      }
      if ( a1 && (v10 = sub_18004901C(0, 0x38uLL), (v11 = (signed __int64)v10) != 0) )
      {
        v3 = (char *)(v10 + 2);
        *(_DWORD *)v10 = CurrentThreadId;
        v10[1] = 0LL;
        *((_WORD *)v10 + 8) = 40;
        *((_DWORD *)v10 + 5) = 0;
        v10[3] = 0LL;
        *((_DWORD *)v10 + 8) = 0;
        v10[5] = 0LL;
        *((_DWORD *)v10 + 12) = 0;
        _m_prefetchw((const void *)(v4 + 8 * v6 + 8));
        do
        {
          v12 = *(_QWORD *)(v4 + 8 * v6 + 8);
          *(_QWORD *)(v11 + 8) = v12;
        }
        while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8 * v6 + 8), v11, v12) );
      }
      else
      {
        v3 = 0LL;
      }
LABEL_9:
      if ( v3 && !*((_QWORD *)v3 + 1) )
        *((_QWORD *)v3 + 1) = v4 + 4;
    }
  }
  return v3;
}
