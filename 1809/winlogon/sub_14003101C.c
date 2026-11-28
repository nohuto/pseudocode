/*
 * XREFs of sub_14003101C @ 0x14003101C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14003101C(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  v2 = (__int64 (__fastcall ***)(_QWORD, __int64))a1[1];
  if ( v2 )
    result = (**v2)(v2, 1LL);
  a1[1] = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))a1[2];
  if ( v4 )
    result = (**v4)(v4, 1LL);
  a1[2] = 0LL;
  if ( *a1 )
    result = (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 1LL);
  *a1 = 0LL;
  return result;
}
