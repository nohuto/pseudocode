/*
 * XREFs of sub_1C0010990 @ 0x1C0010990
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0010990(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-48h]
  _DWORD v15[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = a6;
  v7 = -1LL;
  v15[0] = -1073741670;
  if ( (*((_DWORD *)off_1C001A000 + 11) & 0x80u) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 2u )
  {
    if ( a6 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a6[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = a6;
    if ( !a6 )
      v11 = "NULL";
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, &unk_1C00154B8, 23LL, v11, v10, v15, 4LL, 0LL);
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a6 )
    v6 = "NULL";
  LOWORD(v14) = 23;
  return WppAutoLogTrace(a1, 2LL, 8LL, &unk_1C00154B8, v14, v6, v12, v15, 4LL);
}
