/*
 * XREFs of sub_180510D78 @ 0x180510D78
 * Callers:
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 * Callees:
 *     sub_18002E890 @ 0x18002E890 (sub_18002E890.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBFF8 @ 0x1801EBFF8 (sub_1801EBFF8.c)
 *     sub_180510C24 @ 0x180510C24 (sub_180510C24.c)
 *     sub_180510CC0 @ 0x180510CC0 (sub_180510CC0.c)
 */

__int64 __fastcall sub_180510D78(IUnknown *a1)
{
  unsigned int v2; // ebx
  IUnknown *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_18002E890(a1, 1, &v4) < 0 )
  {
    if ( (unsigned int)sub_1801EBFF8((__int64)a1) )
    {
      return 18;
    }
    else
    {
      v2 = sub_180510CC0((__int64)a1);
      if ( v2 == 9 )
        return (unsigned int)sub_180510C24(a1);
    }
  }
  else
  {
    v2 = sub_180510CC0((__int64)v4);
    if ( v2 == 9 )
      v2 = 20;
    ((void (*)(void))v4->lpVtbl->Release)();
  }
  return v2;
}
