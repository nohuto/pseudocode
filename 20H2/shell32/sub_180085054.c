/*
 * XREFs of sub_180085054 @ 0x180085054
 * Callers:
 *     sub_180084E10 @ 0x180084E10 (sub_180084E10.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180085054(__int64 a1, int **a2, int **a3)
{
  HRESULT result; // eax
  signed int v6; // ebx
  int v7; // ebp
  int v8; // edi
  int v9; // esi
  int i; // ebp
  __int64 v11; // rdi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-40h] BYREF

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 136), &stru_1805F70E8, &stru_1805F70F8, &ppvOut);
  if ( result >= 0 )
  {
    v6 = 0;
    if ( *a2 )
      v7 = **a2;
    else
      v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= v7 )
        break;
      v6 = -2147467259;
      if ( (unsigned int)sub_1800BB730(*a2, 0LL, v13) )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v13);
        if ( v6 >= 0 )
          v6 = (unsigned int)sub_1800AA5A0(*a2, 0LL) == 0 ? 0x80004005 : 0;
      }
      ++v8;
    }
    while ( v6 >= 0 );
    if ( *a3 )
      v9 = **a3;
    else
      v9 = 0;
    for ( i = 0; v6 >= 0 && i < v9; ++i )
    {
      v11 = sub_1800A6310(*a3, 0LL);
      v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
