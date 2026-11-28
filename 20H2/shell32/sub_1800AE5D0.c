/*
 * XREFs of sub_1800AE5D0 @ 0x1800AE5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085644 @ 0x180085644 (sub_180085644.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 */

__int64 __fastcall sub_1800AE5D0(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v4 = sub_1800AED74(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( v7 )
    {
      sub_180085644(a1);
      v5 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 160), 0);
      sub_1800AE664(*v5);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v4;
}
