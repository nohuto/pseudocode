/*
 * XREFs of sub_1C00039E8 @ 0x1C00039E8
 * Callers:
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C00039E8(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)a2, 5, 13, (__int64)&unk_1C001E8B8);
  }
  _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&sub_1C0005350);
  if ( !*(_BYTE *)(a3 + 68) )
  {
    v7 = (_QWORD *)v4[4];
    a2 = (_QWORD *)(a3 + 168);
    if ( (_QWORD *)*v7 != v4 + 3 )
      __fastfail(3u);
    *a2 = v4 + 3;
    *(_QWORD *)(a3 + 176) = v7;
    *v7 = a2;
    v4[4] = a2;
    goto LABEL_11;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
  {
    *(_QWORD *)(a3 + 176) = a3 + 168;
    *(_QWORD *)(a3 + 168) = a3 + 168;
LABEL_11:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
    v8 = *(_QWORD *)(a3 + 184);
    v6 = 259;
    *(_BYTE *)(v8 + 3) |= 1u;
    goto LABEL_12;
  }
  v6 = -1073741536;
LABEL_12:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)a2, 5, 14, (__int64)&unk_1C001E8B8);
  }
  return v6;
}
