/*
 * XREFs of sub_1800D2810 @ 0x1800D2810
 * Callers:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D2810(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *v2; // rcx
  int v4; // ecx
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &stru_1805FDC50, &stru_1805FDC60, &ppvOut) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut) )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 104LL))(ppvOut);
    if ( v4 )
    {
      v5 = 0;
      if ( v4 == 1 )
        v5 = 2;
      v1 = v5;
    }
    else
    {
      v1 = 3;
    }
  }
  v2 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
