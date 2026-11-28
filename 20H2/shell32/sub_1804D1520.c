/*
 * XREFs of sub_1804D1520 @ 0x1804D1520
 * Callers:
 *     sub_180138CF0 @ 0x180138CF0 (sub_180138CF0.c)
 *     sub_180138D00 @ 0x180138D00 (sub_180138D00.c)
 *     sub_180138D10 @ 0x180138D10 (sub_180138D10.c)
 *     sub_180138D20 @ 0x180138D20 (sub_180138D20.c)
 *     sub_180138D30 @ 0x180138D30 (sub_180138D30.c)
 *     sub_180138D40 @ 0x180138D40 (sub_180138D40.c)
 *     sub_180138D50 @ 0x180138D50 (sub_180138D50.c)
 *     sub_180138D60 @ 0x180138D60 (sub_180138D60.c)
 *     sub_180138D70 @ 0x180138D70 (sub_180138D70.c)
 *     sub_180138D80 @ 0x180138D80 (sub_180138D80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D1520(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v7; // rsi
  _DWORD *v8; // rcx
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rbx

  v3 = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      *a3 = a1;
      return v3;
    }
    v7 = &unk_1805DA1B0;
    while ( 1 )
    {
      v8 = (_DWORD *)*(v7 - 2);
      if ( v8 )
      {
        v9 = 0;
        if ( *v8 != *a2 || v8[1] != a2[1] || v8[2] != a2[2] || v8[3] != a2[3] )
          goto LABEL_20;
      }
      else
      {
        v9 = 1;
      }
      if ( *v7 == 1LL )
      {
        v11 = a1 + *(v7 - 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = v11;
        return v3;
      }
      v10 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
      if ( !v10 || !v9 && v10 < 0 )
        return (unsigned int)v10;
LABEL_20:
      v7 += 3;
      if ( !*v7 )
        return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)-2147467261;
}
