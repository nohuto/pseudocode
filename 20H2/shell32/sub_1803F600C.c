/*
 * XREFs of sub_1803F600C @ 0x1803F600C
 * Callers:
 *     sub_1803F5E9C @ 0x1803F5E9C (sub_1803F5E9C.c)
 * Callees:
 *     sub_18007C268 @ 0x18007C268 (sub_18007C268.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F600C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v2; // edi

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 56) & 0x10) == 0
    || (v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[6])(
               a2,
               *(unsigned int *)(a1 + 72)),
        v2 >= 0) )
  {
    if ( (*(_BYTE *)(a1 + 56) & 8) != 0 )
      v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[5])(
             a2,
             *(_QWORD *)(a1 + 64));
    if ( v2 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 56) & 2) != 0 )
        v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[3])(
               a2,
               *(unsigned int *)(a1 + 60));
      if ( v2 >= 0 )
      {
        if ( *(char *)(a1 + 56) < 0 )
          v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[8])(
                 a2,
                 *(_QWORD *)(a1 + 96));
        if ( v2 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 56) & 4) != 0 )
            v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[4])(
                   a2,
                   *(_QWORD *)(a1 + 88));
          if ( v2 >= 0 && (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
            v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[7])(
                   a2,
                   *(unsigned int *)(a1 + 76));
        }
      }
    }
  }
  sub_18007C268(a2, *(_QWORD *)(a1 + 120));
  return (unsigned int)v2;
}
