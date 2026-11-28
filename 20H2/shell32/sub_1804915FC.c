/*
 * XREFs of sub_1804915FC @ 0x1804915FC
 * Callers:
 *     sub_1804940A0 @ 0x1804940A0 (sub_1804940A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180490580 @ 0x180490580 (sub_180490580.c)
 *     sub_1804935E8 @ 0x1804935E8 (sub_1804935E8.c)
 */

__int64 __fastcall sub_1804915FC(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 v11; // rdx
  bool v12; // zf
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)a1 = a2;
  v16 = 0;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( !a3 )
    return sub_1804935E8(a1, v6, a4, v9, a5);
  if ( *(_DWORD *)(a3 + 8) == 6 )
  {
    *(_QWORD *)(a1 + 8) = a3;
    if ( *(_QWORD *)(a3 + 24) )
    {
      if ( !*(_QWORD *)(a2 + 56) )
      {
        do
          v7 = *(_QWORD *)v7;
        while ( !*(_QWORD *)(v7 + 56) );
      }
      IUnknown_Set((IUnknown **)(a1 + 56), *(IUnknown **)(v7 + 56));
      result = sub_180490580(*(_QWORD *)a1, v6, &v16);
      if ( (int)result >= 0 )
      {
        v9 = v16;
        LOBYTE(v11) = 1;
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v6 + 24))(
                   *(_QWORD *)(a1 + 56),
                   v11,
                   v16,
                   a1 + 32);
        if ( (int)result < 0 || *(_QWORD *)(a1 + 48) )
          goto LABEL_24;
        v12 = *(_DWORD *)(v6 + 40) == 0;
        goto LABEL_10;
      }
LABEL_23:
      v9 = v16;
      goto LABEL_24;
    }
    return sub_1804935E8(a1, v6, a4, v9, a5);
  }
  if ( *(_DWORD *)(a3 + 8) != 7 )
    return sub_1804935E8(a1, v6, a4, v9, a5);
  result = sub_180490580(a2, a3, &v16);
  if ( (int)result < 0 )
    goto LABEL_23;
  v14 = *(_QWORD **)a1;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(v6 + 16);
  while ( !v14[7] )
    v14 = (_QWORD *)*v14;
  v9 = v16;
  LOBYTE(v13) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v6 + 24))(v14[7], v13, v16, a1 + 56);
  if ( (int)result < 0 )
    goto LABEL_24;
  LOBYTE(v15) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 16) + 24LL))(
             *(_QWORD *)(a1 + 56),
             v15,
             0LL,
             a1 + 32);
  if ( (int)result < 0 || *(_QWORD *)(a1 + 48) )
    goto LABEL_24;
  v12 = *(_DWORD *)(v6 + 32) == 0;
LABEL_10:
  if ( v12 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
      return 2147654787LL;
    result = 0LL;
  }
LABEL_24:
  if ( (_DWORD)result == -2147319765 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    LODWORD(v6) = 0;
    result = 0LL;
  }
  if ( (int)result >= 0 )
    return sub_1804935E8(a1, v6, a4, v9, a5);
  return result;
}
