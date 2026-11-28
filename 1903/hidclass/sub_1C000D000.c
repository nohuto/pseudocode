/*
 * XREFs of sub_1C000D000 @ 0x1C000D000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000ED20 @ 0x1C000ED20 (sub_1C000ED20.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C000D000(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // edx

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 9, 10, (__int64)&unk_1C001E188);
  }
  v5 = *(_DWORD *)(v4 + 48);
  if ( v5 == -1073741536 )
  {
    v6 = 2034LL;
  }
  else
  {
    v6 = 2042LL;
    if ( v5 != -1073741101 )
      v6 = 2014LL;
  }
  sub_1C000ED20(a3, v6);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v7) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v7, 9, 11, (__int64)&unk_1C001E188);
  }
  return 3221225494LL;
}
