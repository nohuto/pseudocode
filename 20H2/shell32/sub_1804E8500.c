/*
 * XREFs of sub_1804E8500 @ 0x1804E8500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804D2DE0 @ 0x1804D2DE0 (sub_1804D2DE0.c)
 *     sub_1804D8A10 @ 0x1804D8A10 (sub_1804D8A10.c)
 *     sub_1804D9884 @ 0x1804D9884 (sub_1804D9884.c)
 *     sub_1804D9974 @ 0x1804D9974 (sub_1804D9974.c)
 *     sub_1804EA0F8 @ 0x1804EA0F8 (sub_1804EA0F8.c)
 *     sub_1804EA328 @ 0x1804EA328 (sub_1804EA328.c)
 */

__int64 __fastcall sub_1804E8500(__int64 a1, unsigned int a2)
{
  int v2; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5424) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_1806D8768 + 40LL))(
        qword_1806D8768,
        *(_QWORD *)(a1 + 5440),
        0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 24LL))(
             qword_1806D8768,
             (unsigned int)dword_1806D5B84) < 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_1806D8768 + 40LL))(
          qword_1806D8768,
          *(_QWORD *)(a1 + 5464),
          0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 24LL))(
          qword_1806D8768,
          (unsigned int)dword_1806D5B84);
      }
      else
      {
        sub_1800A6FD0((volatile __int64 *)(a1 + 5464), *(const WCHAR **)(a1 + 5440));
      }
    }
    v5 = *(_QWORD *)(a1 + 5528);
    if ( v5 )
    {
      if ( sub_1804D2DE0() )
        dword_1806D5B84 |= 8u;
      sub_1804D9974(v5, (IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
      sub_1804D9884(v5, (IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
    }
    v2 = sub_1804EA328(a1 - 40, a2);
    if ( v2 >= 0 )
    {
      v2 = sub_1804EA0F8(a1 - 40);
      if ( v2 >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 5528);
        if ( v6 )
          sub_1804D8A10(v6, (a1 + 8) & -(__int64)(a1 != 40));
      }
    }
    SetWindowLongPtrW(*(HWND *)(a1 + 5408), 0, 0LL);
  }
  return (unsigned int)v2;
}
