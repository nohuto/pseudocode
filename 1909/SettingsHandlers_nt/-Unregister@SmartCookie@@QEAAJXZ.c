/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x18007318C
 * Callers:
 *     ??1SmartCookie@@QEAA@XZ @ 0x180072D30 (--1SmartCookie@@QEAA@XZ.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18002B3D4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180072D6C (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 30) )
    return 2147947423LL;
  v7 = *((_DWORD *)this + 30);
  v3 = *((_QWORD *)this + 14);
  if ( !v3 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"shell\\inc\\smartcookie.h",
      (const char *)(unsigned int)v4,
      -2);
  *((_DWORD *)this + 30) = 0;
  wistd::function<long (unsigned long)>::operator=((__int64)this);
  return v5;
}
