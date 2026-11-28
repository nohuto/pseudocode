/*
 * XREFs of sub_180516714 @ 0x180516714
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1802BB5B4 @ 0x1802BB5B4 (sub_1802BB5B4.c)
 *     sub_1802BB6AC @ 0x1802BB6AC (sub_1802BB6AC.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805169C0 @ 0x1805169C0 (sub_1805169C0.c)
 */

__int64 __fastcall sub_180516714(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v1 = 3;
  if ( IUnknown_QueryService(a1, &guidService, &riid, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &stru_1805F46A0, &ppv) >= 0 )
    {
      v1 = sub_1805169C0((IUnknown *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
