/*
 * XREFs of sub_14001CB34 @ 0x14001CB34
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140056078 @ 0x140056078 (sub_140056078.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 * Callees:
 *     sub_14001C290 @ 0x14001C290 (sub_14001C290.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_1400572F8 @ 0x1400572F8 (sub_1400572F8.c)
 */

__int64 __fastcall sub_14001CB34(__int64 a1, int a2, BOOL *a3)
{
  BOOL v6; // ebx
  __int64 result; // rax
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  result = sub_14001CBEC(a1, &v8);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1364 )
      return result;
  }
  else
  {
    LOBYTE(v6) = v8 == a2;
  }
  if ( v6 )
  {
LABEL_4:
    *a3 = v6;
    return 0LL;
  }
  result = sub_1400572F8(a1, &v8);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1364 )
      return result;
  }
  else
  {
    v6 = v8 == a2;
  }
  if ( v6 )
    goto LABEL_4;
  result = sub_14001C290(a1, &v8);
  if ( !(_DWORD)result )
  {
    LOBYTE(v6) = v8 == a2;
    goto LABEL_4;
  }
  if ( (_DWORD)result == 1364 )
    goto LABEL_4;
  return result;
}
