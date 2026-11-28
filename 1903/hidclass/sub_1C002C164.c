/*
 * XREFs of sub_1C002C164 @ 0x1C002C164
 * Callers:
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     sub_1C00309C0 @ 0x1C00309C0 (sub_1C00309C0.c)
 *     sub_1C0032780 @ 0x1C0032780 (sub_1C0032780.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C0013044 @ 0x1C0013044 (sub_1C0013044.c)
 */

__int64 *__fastcall sub_1C002C164(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 *i; // rax
  __int64 *v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rcx
  __int64 **v12; // rdx
  void *v13; // rcx

  v2 = 0LL;
  ExAcquireFastMutex(&FastMutex);
  for ( i = (__int64 *)qword_1C0025310; i != &qword_1C0025310; i = (__int64 *)*i )
  {
    v4 = i - 35;
    if ( *(i - 35) == a1 )
    {
      if ( --*((_DWORD *)v4 + 68) < 0 )
      {
        v11 = *i;
        if ( *(__int64 **)(*i + 8) != i || (v12 = (__int64 **)i[1], *v12 != i) )
          __fastfail(3u);
        *v12 = (__int64 *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        v13 = (void *)v4[2];
        if ( v13 )
          ExFreePoolWithTag(v13, 0);
      }
      v2 = v4;
      break;
    }
  }
  ExReleaseFastMutex(&FastMutex);
  if ( !v2 )
    sub_1C0013044(v7, v6, v8, v9);
  return v2;
}
