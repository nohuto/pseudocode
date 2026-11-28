/*
 * XREFs of sub_1803078A0 @ 0x1803078A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180305FA8 @ 0x180305FA8 (sub_180305FA8.c)
 *     sub_180312698 @ 0x180312698 (sub_180312698.c)
 *     sub_180312730 @ 0x180312730 (sub_180312730.c)
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 *     sub_180312944 @ 0x180312944 (sub_180312944.c)
 *     sub_180313088 @ 0x180313088 (sub_180313088.c)
 */

__int64 __fastcall sub_1803078A0(DirectUI::NativeHWNDHost *a1, unsigned int a2, int a3, int *a4, _QWORD *a5)
{
  unsigned int v5; // ebx

  v5 = 1;
  *a5 = 0LL;
  if ( a2 <= 0x218 )
  {
    if ( a2 != 536 && a2 != 2 && a2 != 16 )
    {
      if ( a2 == 36 )
      {
        sub_180312730(a1, a4);
        return v5;
      }
      if ( a2 == 132 )
      {
        *a5 = sub_180312944(a1, a4);
        return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
          sub_180313088(a1, a4);
        return v5;
      }
    }
    return (unsigned int)sub_1803127F4((_DWORD)a1, a2, a3, (_DWORD)a4, (__int64)a5);
  }
  switch ( a2 )
  {
    case 0x231u:
      *((_BYTE *)a1 + 244) = 1;
      return v5;
    case 0x232u:
      sub_180312698();
      return v5;
    case 0x2B1u:
      return (unsigned int)sub_1803127F4((_DWORD)a1, a2, a3, (_DWORD)a4, (__int64)a5);
    case 0x2E0u:
      sub_180305FA8(a1, a4);
      return v5;
  }
  if ( a2 > 0x7FFF && a2 <= 0x8001 )
    return (unsigned int)sub_1803127F4((_DWORD)a1, a2, a3, (_DWORD)a4, (__int64)a5);
  return v5;
}
