/*
 * XREFs of sub_180543C48 @ 0x180543C48
 * Callers:
 *     sub_180543E00 @ 0x180543E00 (sub_180543E00.c)
 *     sub_180543FC0 @ 0x180543FC0 (sub_180543FC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180543C48(_QWORD *a1, unsigned int a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v9; // rdx
  __int64 v10; // rcx

  *a5 = 0LL;
  if ( a2 > 0x7B )
  {
    if ( a2 == 273 )
    {
      v9 = a4;
      goto LABEL_15;
    }
    if ( a2 != 279 && a2 != 288 && a2 != 785 )
      return 0LL;
  }
  else if ( a2 != 123 && a2 != 21 && a2 != 26 )
  {
    if ( a2 <= 0x2A )
      return 0LL;
    if ( a2 > 0x2C )
    {
      if ( a2 != 78 )
        return 0LL;
      v9 = (_QWORD *)*a4;
      goto LABEL_15;
    }
  }
  v9 = (_QWORD *)a1[11];
LABEL_15:
  if ( v9 )
  {
    v10 = a1[10];
    if ( v10 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *, _QWORD *))(*(_QWORD *)a1[10] + 24LL))(
          a1[10],
          a1[6],
          a2,
          a3,
          a4,
          a5);
        return 1LL;
      }
    }
  }
  return 0LL;
}
