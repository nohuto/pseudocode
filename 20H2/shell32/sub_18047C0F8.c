/*
 * XREFs of sub_18047C0F8 @ 0x18047C0F8
 * Callers:
 *     sub_18047BDE8 @ 0x18047BDE8 (sub_18047BDE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047C0F8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 i; // rcx

  v6 = 0;
  v7 = a4;
  if ( !a1 )
  {
    if ( a2 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)a2 + 24LL))(
                             a2,
                             a4,
                             a5,
                             0LL,
                             0,
                             0,
                             0);
    }
    else
    {
      if ( !a3 )
        return v6;
      for ( i = a5; i > 0xFFFFFFFF; i >>= 1 )
        v7 >>= 1;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 120LL))(
                             a3,
                             (unsigned int)i,
                             (unsigned int)v7);
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, a2, a3, a3) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v9 = v7 + a6;
    if ( v7 + a6 >= a5 )
      v9 = a5;
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1 + 72LL))(a1, v9);
  }
  return v6;
}
