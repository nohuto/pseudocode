/*
 * XREFs of sub_180483C54 @ 0x180483C54
 * Callers:
 *     sub_180484030 @ 0x180484030 (sub_180484030.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x1800AD960 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800B21B0 (SHChangeNotification_Unlock.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039116C @ 0x18039116C (sub_18039116C.c)
 */

int __fastcall sub_180483C54(__int64 a1, void *a2, DWORD a3)
{
  HANDLE v4; // rax
  void *v5; // rdi
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)sub_18039116C() >= 0 && (plEvent & 1) != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40));
    LODWORD(v4) = SHChangeNotification_Unlock(v5);
  }
  return (int)v4;
}
