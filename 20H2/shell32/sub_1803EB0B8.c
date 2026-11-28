/*
 * XREFs of sub_1803EB0B8 @ 0x1803EB0B8
 * Callers:
 *     sub_1803EBFDC @ 0x1803EBFDC (sub_1803EBFDC.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B5C78 @ 0x1803B5C78 (sub_1803B5C78.c)
 *     sub_1803E9564 @ 0x1803E9564 (sub_1803E9564.c)
 */

__int64 __fastcall sub_1803EB0B8(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        unsigned int a3,
        int a4)
{
  unsigned __int16 v8; // r8
  int v9; // ebx
  __int64 v10; // rcx
  char *v11; // rdi
  unsigned __int16 v12; // r8
  void *v14; // [rsp+20h] [rbp-18h]

  sub_1803E9564(a1);
  v9 = 1;
  if ( a3 )
    sub_180019B04(
      qword_1806D7E00,
      a3,
      v8,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
      v14,
      (char *)a1 + 8);
  if ( a2 )
  {
    v9 = (**a2)(a2, &stru_1805F4700, a1);
    if ( v9 < 0
      || (int)sub_1803B5C78((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1, a1 + 3) < 0
      && (v9 = SHStrDupW(&pszStart, (LPWSTR *)a1 + 3), v9 < 0) )
    {
      sub_1803E9564(a1);
      return (unsigned int)v9;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 40LL))(*a1, 2147684353LL, a1 + 2);
    if ( v9 < 0 )
      return 1;
    if ( a4 )
    {
      v10 = *a1;
      v11 = (char *)(a1 + 4);
      v9 = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v10 + 136LL))(v10, &unk_18064F770, v11);
      if ( v9 >= 0 )
        return (unsigned int)v9;
      v9 = sub_180019B04(
             qword_1806D7E00,
             16823LL,
             v12,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
             v14,
             v11);
    }
    if ( v9 < 0 )
      return 1;
  }
  return (unsigned int)v9;
}
