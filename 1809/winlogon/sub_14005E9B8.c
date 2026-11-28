/*
 * XREFs of sub_14005E9B8 @ 0x14005E9B8
 * Callers:
 *     sub_14005EBA4 @ 0x14005EBA4 (sub_14005EBA4.c)
 * Callees:
 *     sub_140037884 @ 0x140037884 (sub_140037884.c)
 *     sub_14005EA80 @ 0x14005EA80 (sub_14005EA80.c)
 *     sub_140061138 @ 0x140061138 (sub_140061138.c)
 *     sub_140061704 @ 0x140061704 (sub_140061704.c)
 */

__int64 __fastcall sub_14005E9B8(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  __int64 v6; // rcx
  int v7; // eax
  bool v8; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  sub_14005EA80(a1 + 56, a2 + 56);
  sub_140037884((volatile signed __int32 **)(a1 + 304));
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v6 = *(_QWORD *)(a1 + 304) + 8LL;
  if ( !*(_QWORD *)(a1 + 304) )
    v6 = v4;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 40) = v6 + 40;
  v7 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !v7 )
      sub_140061138();
  }
  else if ( v7 )
  {
    sub_140061704(a1 + 8);
  }
  v8 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v8 )
    sub_140061704(a2 + 8);
  return a1;
}
