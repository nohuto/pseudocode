/*
 * XREFs of sub_1C00058D8 @ 0x1C00058D8
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0005650 @ 0x1C0005650 (sub_1C0005650.c)
 *     sub_1C001396C @ 0x1C001396C (sub_1C001396C.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

_QWORD *__fastcall sub_1C00058D8(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD **v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v2 = a2;
  v3 = 0LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 5, 15, (__int64)&unk_1C001E8B8);
  }
  v5 = (_QWORD **)(v2 + 24);
  do
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] == v5 )
    {
      v7 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) == v6 )
        continue;
    }
    __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64(v6 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      v6[1] = v6;
      v3 = 0LL;
      *v6 = v6;
    }
  }
  while ( !v3 );
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v5) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v5, 5, 16, (__int64)&unk_1C001E8B8);
  }
  return v3;
}
