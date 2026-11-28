/*
 * XREFs of sub_1400308EC @ 0x1400308EC
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400308EC(_QWORD *a1)
{
  __int64 v1; // rdx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  if ( v1 )
  {
    v3 = (unsigned __int64)(v1 - *a1) * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - *a1) * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  v4 = *((_QWORD *)&v3 + 1) >> 11;
  if ( v4 > 0x7FFFFFFF )
    LODWORD(v4) = 0x7FFFFFFF;
  return (unsigned int)v4;
}
