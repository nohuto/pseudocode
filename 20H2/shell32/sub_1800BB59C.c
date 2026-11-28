/*
 * XREFs of sub_1800BB59C @ 0x1800BB59C
 * Callers:
 *     sub_1800BB520 @ 0x1800BB520 (sub_1800BB520.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BB59C(PVOID Context)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax

  v2 = -2147024882;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)Context + 2) = EventW;
  if ( EventW
    && RegisterWaitForSingleObject(
         (PHANDLE)Context + 1,
         EventW,
         (WAITORTIMERCALLBACK)sub_180096C40,
         Context,
         0xC8u,
         0x18u) )
  {
    _InterlockedIncrement((volatile signed __int32 *)Context);
    return 0;
  }
  return v2;
}
