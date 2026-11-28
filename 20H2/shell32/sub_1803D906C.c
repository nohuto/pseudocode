/*
 * XREFs of sub_1803D906C @ 0x1803D906C
 * Callers:
 *     sub_1803DAEDC @ 0x1803DAEDC (sub_1803DAEDC.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 */

__int64 __fastcall sub_1803D906C(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  _QWORD *v7; // rdx
  _QWORD *v8; // rdi

  sub_1800CEE54(a1);
  *(_DWORD *)(a1 + 16) = *a2;
  v4 = a2 + 2;
  *(_DWORD *)(a1 + 20) = a2[1];
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (_DWORD *)(a1 + 24) != a2 + 2 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_DWORD *)(a1 + 32) != a2 + 4 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  v6 = a2 + 6;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (_DWORD *)(a1 + 40) != a2 + 6 )
  {
    *(_QWORD *)(a1 + 40) = *v6;
    *v6 = 0LL;
  }
  v7 = a2 + 8;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (_DWORD *)(a1 + 48) != a2 + 8 )
  {
    *(_QWORD *)(a1 + 48) = *v7;
    *v7 = 0LL;
  }
  v8 = a2 + 10;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (_QWORD *)(a1 + 56) != v8 )
  {
    *(_QWORD *)(a1 + 56) = *v8;
    *v8 = 0LL;
  }
  *(_QWORD *)a1 = &off_1805C2180;
  return a1;
}
