/*
 * XREFs of sub_180516688 @ 0x180516688
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1802BB5B4 @ 0x1802BB5B4 (sub_1802BB5B4.c)
 *     sub_1802BB6AC @ 0x1802BB6AC (sub_1802BB6AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516688(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &stru_1805F6420, &iid, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut)(ppvOut, &unk_18064BBD8, &v4) < 0 )
    {
      v1 = 2;
    }
    else
    {
      v1 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
