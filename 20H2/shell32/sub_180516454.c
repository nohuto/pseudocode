/*
 * XREFs of sub_180516454 @ 0x180516454
 * Callers:
 *     sub_18042C7E0 @ 0x18042C7E0 (sub_18042C7E0.c)
 *     sub_1804314D8 @ 0x1804314D8 (sub_1804314D8.c)
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516454(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, PROPVARIANT *a3)
{
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( a1 )
  {
    v3 = sub_18002BF70(a3, a2, &stru_1805FE420, &v7);
    if ( v3 >= 0 )
    {
      v3 = (**a1)(a1, &unk_18060DC90, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 88LL))(v6, v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v3;
}
