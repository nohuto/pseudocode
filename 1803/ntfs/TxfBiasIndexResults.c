/*
 * XREFs of TxfBiasIndexResults @ 0x1C0161830
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C015598C (NtfsQueryViewIndex.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall TxfBiasIndexResults(
        int *a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, _QWORD),
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        _DWORD *a8,
        _DWORD *a9,
        __int64 *a10,
        __int64 *a11)
{
  __int64 v11; // rbp
  _DWORD *result; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // r8d

  v11 = 0LL;
  if ( a2 )
    v11 = *(_QWORD *)(a2 + 232);
  if ( !a4 )
  {
    *a10 = a7;
LABEL_5:
    *a11 = (__int64)a8;
    *a6 = 1;
    result = a9;
LABEL_6:
    *result = 0;
    return result;
  }
  if ( !a7 )
  {
    v15 = *((_QWORD *)a1 + 1);
LABEL_10:
    v16 = a5 & -(__int64)((*a1 & ((*(_QWORD *)(v15 + 232) != v11) + 1)) != 0);
    *a10 = a4 & -(__int64)((*a1 & ((*(_QWORD *)(v15 + 232) != v11) + 1)) != 0);
    *a11 = v16;
    *a9 = 1;
    result = a6;
    goto LABEL_6;
  }
  result = (_DWORD *)a3(a7, a4, 0LL);
  switch ( (_DWORD)result )
  {
    case 0xFFFFFFFF:
      *a10 = a7;
      goto LABEL_5;
    case 0:
      *a10 = 0LL;
      *a11 = 0LL;
      *a9 = 0;
      *a6 = 0;
      result = (_DWORD *)*((_QWORD *)a1 + 1);
      v17 = *a1;
      if ( *((_QWORD *)result + 29) == v11 )
      {
        if ( (v17 & 1) == 0 )
          return result;
        result = a8;
        *a10 = a7;
      }
      else
      {
        if ( (v17 & 2) == 0 )
          return result;
        result = (_DWORD *)a5;
        *a10 = a4;
      }
      *a11 = (__int64)result;
      return result;
    case 1:
      v15 = *((_QWORD *)a1 + 1);
      goto LABEL_10;
  }
  return result;
}
