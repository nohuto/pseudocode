/*
 * XREFs of sub_1803EAFA0 @ 0x1803EAFA0
 * Callers:
 *     sub_180136300 @ 0x180136300 (sub_180136300.c)
 *     sub_1803EAEE0 @ 0x1803EAEE0 (sub_1803EAEE0.c)
 *     sub_1803EB050 @ 0x1803EB050 (sub_1803EB050.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

int __fastcall sub_1803EAFA0(__int64 a1, IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, (void *)(a1 + 64), 4u);
  if ( result >= 0 )
  {
    sub_1800B14A0(a1 + 40);
    *(_QWORD *)(a1 + 48) = -1LL;
    *(_QWORD *)(a1 + 56) = -1LL;
    result = IStream_ReadStr(a2, (PWSTR *)(a1 + 40));
    if ( result >= 0 )
    {
      sub_1800B14A0(a1 + 72);
      *(_QWORD *)(a1 + 80) = -1LL;
      *(_QWORD *)(a1 + 88) = -1LL;
      return IStream_ReadStr(a2, (PWSTR *)(a1 + 72));
    }
  }
  return result;
}
