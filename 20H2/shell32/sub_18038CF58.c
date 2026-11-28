/*
 * XREFs of sub_18038CF58 @ 0x18038CF58
 * Callers:
 *     sub_18038B660 @ 0x18038B660 (sub_18038B660.c)
 *     sub_18038BF70 @ 0x18038BF70 (sub_18038BF70.c)
 *     sub_18038CA80 @ 0x18038CA80 (sub_18038CA80.c)
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_18038AF34 @ 0x18038AF34 (sub_18038AF34.c)
 */

__int64 __fastcall sub_18038CF58(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 *a4)
{
  __int64 v4; // rbx
  BOOL v9; // esi

  v4 = *(_QWORD *)(a1 + 56);
  v9 = 1;
  if ( (unsigned int)sub_1800AD0A0(
                       (int (__fastcall ***)(_QWORD, const IID *, __int64 *))a3,
                       *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40)) )
  {
    *a4 = *(_QWORD *)(a1 + 40);
  }
  else
  {
    while ( 1 )
    {
      if ( !v4 )
      {
        *a4 = 0LL;
        return 2147500037LL;
      }
      if ( (unsigned int)sub_18038AF34(v4, a2, v9)
        && (unsigned int)sub_1800AD0A0((int (__fastcall ***)(_QWORD, const IID *, __int64 *))v4, a3) )
      {
        break;
      }
      v9 = v9 && *(_DWORD *)(v4 + 36) == 2;
      v4 = *(_QWORD *)(v4 + 128);
    }
    *a4 = v4;
  }
  return 0LL;
}
