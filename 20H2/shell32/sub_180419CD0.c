/*
 * XREFs of sub_180419CD0 @ 0x180419CD0
 * Callers:
 *     sub_18041C207 @ 0x18041C207 (sub_18041C207.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180419CD0(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 48LL))(*v1, 0LL);
  }
  return result;
}
