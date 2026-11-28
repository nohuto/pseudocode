/*
 * XREFs of sub_180200E04 @ 0x180200E04
 * Callers:
 *     sub_1801EEAE0 @ 0x1801EEAE0 (sub_1801EEAE0.c)
 *     sub_1801F1A80 @ 0x1801F1A80 (sub_1801F1A80.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

UINT_PTR __fastcall sub_180200E04(IUnknown *punk, unsigned int a2, int a3)
{
  int v3; // ebx
  int v7; // ecx
  int v8; // r15d
  int v9; // r14d
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx

  v3 = 1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180110894((__int64)punk, &stru_1806210C0, a2, a3);
  switch ( a2 )
  {
    case 3u:
      v7 = 40964;
      break;
    case 4u:
      v7 = 40965;
      break;
    case 6u:
      v7 = 40966;
      break;
    case 8u:
      v7 = 40967;
      break;
    default:
      switch ( a3 )
      {
        case 16:
          v7 = 40963;
          break;
        case 48:
          v7 = 40962;
          break;
        case 96:
          v7 = 40961;
          break;
        case 256:
          v7 = 40960;
          break;
        default:
          goto LABEL_20;
      }
      break;
  }
  sub_1800D26C0(v7, 0, a3, 2, 0LL, punk, 0);
LABEL_20:
  v8 = sub_18006BF40((__int64)punk[163].lpVtbl);
  if ( a2 != -1 )
    v3 = a2;
  v9 = sub_18006C078((__int64)punk[163].lpVtbl);
  if ( ((__int64)punk[100].lpVtbl & 0x10000000) != 0 || v3 == 3 || (unsigned int)sub_18006B820(v3) != 3 )
  {
    if ( v3 == 7 )
      v3 = 5;
  }
  else if ( v3 == 2 )
  {
    if ( a3 > 32 || (sub_18006C028((__int64)punk[163].lpVtbl) & 0x20000) != 0 )
      v3 = 5;
  }
  else if ( a3 <= 32 && (sub_18006C028((__int64)punk[163].lpVtbl) & 0x20000) == 0 )
  {
    v3 = 2;
  }
  v10 = sub_18006B820(v3);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v12, v10, (unsigned int)a3);
  if ( v8 != (unsigned int)sub_18006BF40((__int64)punk[163].lpVtbl) )
    sub_1800760F0((__int64)punk, 205, 0LL);
  if ( v9 != (unsigned int)sub_18006C078((__int64)punk[163].lpVtbl) )
    sub_1800760F0((__int64)punk, 215, 0LL);
  if ( (qword_1806DA480 & 4) != 0 )
    sub_180110894(v13, &stru_1805FB6C0, a2, a3);
  return SetTimer((HWND)punk[79].lpVtbl, 9uLL, 0x3E8u, 0LL);
}
