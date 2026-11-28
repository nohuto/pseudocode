/*
 * XREFs of sub_1802314E4 @ 0x1802314E4
 * Callers:
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     sub_18022F304 @ 0x18022F304 (sub_18022F304.c)
 */

__int64 __fastcall sub_1802314E4(__int64 a1, __int64 a2, _DWORD *a3, IID *a4)
{
  int v4; // ebx
  unsigned int v9; // esi
  __int64 result; // rax
  unsigned int v11; // esi
  int v12; // ebp
  __int64 v13; // r8
  _DWORD v14[4]; // [rsp+40h] [rbp-D8h] BYREF
  WCHAR v15[64]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = stru_180602260;
  if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
  {
    result = sub_1801CC0E8(a2, (__int64)&off_180599170, v14);
    if ( (int)result >= 0 )
      goto LABEL_20;
    if ( *(_DWORD *)a2 < 0x60u || (v12 = 1, (*(_DWORD *)(a2 + 4) & 0x4000) == 0) )
      v12 = 0;
    result = sub_18022F304(v12, *(_QWORD *)(a2 + 64), *(const CHAR **)(a2 + 16), v15, 0x40u);
    v14[0] = -1;
    if ( v15[0] )
    {
      v13 = *(_QWORD *)(a2 + 8);
      if ( !v13 )
        v13 = *(_QWORD *)(a1 + 160);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _DWORD *, WCHAR *))(**(_QWORD **)(a1 + 120)
                                                                                                  + 24LL))(
                 *(_QWORD *)(a1 + 120),
                 *(_QWORD *)(a1 + 152),
                 v13,
                 *(_QWORD *)(a1 + 128),
                 13,
                 v14,
                 v15);
      if ( (int)result >= 0 )
LABEL_20:
        *a3 = 128;
    }
    return result;
  }
  v9 = *(unsigned __int16 *)(a2 + 16);
  result = *(unsigned int *)(a1 + 180);
  if ( v9 < (unsigned int)result )
  {
LABEL_11:
    *a3 = 128;
    return result;
  }
  if ( v9 >= *(_DWORD *)(a1 + 184) )
  {
    if ( v9 >= *(_DWORD *)(a1 + 188) )
      return result;
    goto LABEL_11;
  }
  v11 = v9 - result;
  result = *(_QWORD *)(a1 + 200);
  if ( *(int *)result > 0 )
  {
    while ( 1 )
    {
      result = sub_1800A0920(result, v4);
      if ( v11 >= *(_DWORD *)(result + 8) && v11 < *(_DWORD *)(result + 12) )
        break;
      result = *(_QWORD *)(a1 + 200);
      if ( ++v4 >= *(_DWORD *)result )
        return result;
    }
    *a4 = *(IID *)(result + 20);
  }
  return result;
}
