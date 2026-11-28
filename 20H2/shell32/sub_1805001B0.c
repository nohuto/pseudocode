/*
 * XREFs of sub_1805001B0 @ 0x1805001B0
 * Callers:
 *     sub_180423244 @ 0x180423244 (sub_180423244.c)
 *     sub_1804EF2D0 @ 0x1804EF2D0 (sub_1804EF2D0.c)
 *     sub_1804F0BE0 @ 0x1804F0BE0 (sub_1804F0BE0.c)
 *     sub_1804F11B0 @ 0x1804F11B0 (sub_1804F11B0.c)
 *     sub_1804FC0B0 @ 0x1804FC0B0 (sub_1804FC0B0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804FF5F4 @ 0x1804FF5F4 (sub_1804FF5F4.c)
 *     sub_1804FF730 @ 0x1804FF730 (sub_1804FF730.c)
 *     sub_1804FFA18 @ 0x1804FFA18 (sub_1804FFA18.c)
 *     sub_1804FFB54 @ 0x1804FFB54 (sub_1804FFB54.c)
 */

__int64 __fastcall sub_1805001B0(__int64 a1, __int64 a2, IUnknown *a3, IUnknown *a4, _QWORD *a5)
{
  HRESULT v9; // ebx
  void *v10; // rax
  __int64 v11; // rdi
  LPITEMIDLIST *v12; // rdi

  v9 = -2147024882;
  v10 = sub_180040F50(0x160uLL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    memset(v10, 0, 0x160uLL);
    v12 = (LPITEMIDLIST *)sub_1804FF5F4(v11);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v9 = sub_1804FFB54((__int64)v12, a1, a2, a4);
    if ( v9 >= 0 )
      v9 = SHGetIDListFromObject(a3, v12 + 2);
    if ( v9 >= 0 )
    {
      if ( a5 )
        sub_1804FFA18((__int64)v12, a5);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)sub_1804FFF10, v12, 0x28u, 0LL) )
        return 0;
      v9 = sub_180036360();
      if ( v9 >= 0 )
        return (unsigned int)v9;
    }
    sub_1804FF730(v12);
  }
  return (unsigned int)v9;
}
