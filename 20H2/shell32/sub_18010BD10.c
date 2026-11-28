/*
 * XREFs of sub_18010BD10 @ 0x18010BD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085644 @ 0x180085644 (sub_180085644.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 *     sub_1800D9150 @ 0x1800D9150 (sub_1800D9150.c)
 *     sub_1800D9184 @ 0x1800D9184 (sub_1800D9184.c)
 */

__int64 __fastcall sub_18010BD10(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  BOOL v5; // ebx
  volatile signed __int32 **v6; // rax
  int *v7; // rcx
  int v8; // eax
  __int64 *v10; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
    v4 = sub_1800AED74(a1, a2, &v11);
    if ( v4 >= 0 )
    {
      v5 = v11 == 0;
      v6 = (volatile signed __int32 **)sub_1800A0920(*(_QWORD *)(a1 + 160), v5);
      sub_1800D9150(*v6);
      sub_18008A7A4(a2);
      sub_1800AA5A0(*(int **)(a1 + 160), v5);
      if ( v11 )
      {
        sub_1800D9184(a1);
        sub_180085644(a1);
        v7 = *(int **)(a1 + 160);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        if ( v8 > 0 )
        {
          v10 = (__int64 *)sub_1800A0920((__int64)v7, 0);
          sub_1800AE664(*v10);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  }
  return (unsigned int)v4;
}
