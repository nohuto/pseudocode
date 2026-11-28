/*
 * XREFs of sub_1802A53F0 @ 0x1802A53F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A52F0 @ 0x1802A52F0 (sub_1802A52F0.c)
 */

__int64 __fastcall sub_1802A53F0(__int64 a1, LPITEMIDLIST *a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = sub_1802A52F0(a1, (__int64)&punk);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject(punk, a2);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
