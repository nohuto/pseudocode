/*
 * XREFs of sub_180471514 @ 0x180471514
 * Callers:
 *     sub_18030A160 @ 0x18030A160 (sub_18030A160.c)
 *     sub_180316934 @ 0x180316934 (sub_180316934.c)
 *     sub_180316970 @ 0x180316970 (sub_180316970.c)
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180471480 @ 0x180471480 (sub_180471480.c)
 */

void __fastcall sub_180471514(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  DWORD2(v7) = 14;
  v5 = 0LL;
  while ( !v2 )
  {
    if ( v4 )
      return;
    v7 = *((_OWORD *)&off_1805C9590 + 21 * a1[4] + 7 * v3 + v5);
    if ( (_QWORD)v7 )
    {
      a1[5] = a1[6];
      v2 = ((__int64 (__fastcall *)(int *))v7)(a1);
    }
    else
    {
      v4 = 1;
    }
    if ( ++v5 >= 7 )
    {
      if ( !v2 )
        return;
      break;
    }
  }
  sub_180471480((__int64)a1, SDWORD2(v7));
}
