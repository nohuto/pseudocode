/*
 * XREFs of sub_1804971C8 @ 0x1804971C8
 * Callers:
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1804971C8(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  HANDLE EventW; // rax

  *(_QWORD *)(a1 + 24) = a3;
  v5 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 184));
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *(_QWORD *)(a1 + 8) = EventW;
  if ( EventW )
    LOBYTE(v5) = (int)sub_180055790((_WORD *)(a1 + 16), 4LL, a2) >= 0;
  return v5;
}
