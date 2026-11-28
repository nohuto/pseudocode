/*
 * XREFs of sub_180062378 @ 0x180062378
 * Callers:
 *     sub_180062230 @ 0x180062230 (sub_180062230.c)
 * Callees:
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180062378(__int64 a1, __int64 a2, __int64 (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HKEY *v8; // rsi

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *), __int128 *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(**(_QWORD **)(a1 + 8) + 64LL))(
         *(_QWORD *)(a1 + 8),
         35651598LL,
         a3 + 2,
         &xmmword_1805F52E0,
         a3) >= 0 )
  {
    v8 = (HKEY *)(a3 + 1);
    if ( (int)sub_18003F938(*a3, v7, (__int64)(a3 + 1)) >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(*(_QWORD *)(a1 + 16), *a3, a2, a3 + 2, &Reserved, a3 + 18) >= 0 )
      {
        if ( (int)sub_1800A25B0(*(_QWORD *)a1, 0x7FFFFFFFLL, a3) >= 0 )
          return 1;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a3[18])[2])(a3[18]);
      }
      RegCloseKey(*v8);
      *v8 = 0LL;
    }
  }
  return v6;
}
