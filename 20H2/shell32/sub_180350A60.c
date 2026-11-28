/*
 * XREFs of sub_180350A60 @ 0x180350A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180350460 @ 0x180350460 (sub_180350460.c)
 */

__int64 __fastcall sub_180350A60(__int64 a1, __int64 a2)
{
  signed int v4; // edi
  __int64 *v5; // rax
  __int64 *v6; // rbx

  v4 = -2147024882;
  v5 = (__int64 *)sub_1801119B0(0x10uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = a1;
    v5[1] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( SHCreateThread(sub_1803533D0, v6, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v4 = sub_180036360();
      if ( v4 < 0 )
        sub_180350460(v6);
    }
  }
  return (unsigned int)v4;
}
