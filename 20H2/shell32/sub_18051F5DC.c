/*
 * XREFs of sub_18051F5DC @ 0x18051F5DC
 * Callers:
 *     sub_18051EF98 @ 0x18051EF98 (sub_18051EF98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F5DC(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx

  v2 = -2147418113;
  v3 = a1[2];
  if ( !v3 )
  {
    if ( *a1 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
      if ( v2 )
        return v2;
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a1 + 48LL))(*a1, a1[1], 0LL);
      if ( (v2 & 0x80000000) != 0 )
        return v2;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, a1[1]);
    }
    else
    {
      v5 = a1[4];
      if ( !v5 )
        return v2;
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( v2 )
        return v2;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[4] + 48LL))(
                             a1[4],
                             a1[5],
                             0LL);
    }
  }
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  if ( !v2 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)a1[2] + 56LL))(a1[2], a1[3], 1LL);
    if ( (v2 & 0x80000000) == 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 72LL))(a1[2]);
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[3] + 72LL))(a1[3], 0LL);
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[2] + 64LL))(a1[2], 0LL);
      if ( v4 >= 0 )
        return (unsigned int)v4;
    }
  }
  return v2;
}
