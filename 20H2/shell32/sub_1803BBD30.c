/*
 * XREFs of sub_1803BBD30 @ 0x1803BBD30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BBD30(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  unsigned int v6; // r10d
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rcx
  __int64 v8; // rax

  *a4 = 0LL;
  v5 = *a2 - 0x4BCCB44FD8F6AD5BLL;
  v6 = -2147467259;
  if ( *a2 == 0x4BCCB44FD8F6AD5BLL )
    v5 = a2[1] - 0x275DB7334EBFD88LL;
  if ( !v5 )
  {
    v7 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 40);
    if ( v7 )
      return (unsigned int)(**v7)(v7, a3, a4);
  }
  v8 = *a2 - 0x43983110C2B937A9LL;
  if ( *a2 == 0x43983110C2B937A9LL )
    v8 = a2[1] - 0x44D242634CF3568ALL;
  if ( !v8 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))(a1 - 40);
    return (unsigned int)(**v7)(v7, a3, a4);
  }
  return v6;
}
