/*
 * XREFs of sub_180493AEC @ 0x180493AEC
 * Callers:
 *     sub_180495130 @ 0x180495130 (sub_180495130.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180493AEC(__int64 a1, _QWORD *a2, _WORD *a3)
{
  __int64 v3; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v3 = a2[3];
  v5 = a2;
  if ( *(_DWORD *)(v3 + 8) == 6 )
    goto LABEL_4;
  if ( *(_DWORD *)(v3 + 8) == 7 )
  {
    v3 = *(_QWORD *)(v3 + 16);
LABEL_4:
    v6 = *(_QWORD *)(v3 + 48);
    goto LABEL_6;
  }
  v6 = 0LL;
LABEL_6:
  result = 1LL;
  if ( v6 )
  {
    if ( !a2[7] )
    {
      do
        v5 = (_QWORD *)*v5;
      while ( !v5[7] );
    }
    if ( *(_DWORD *)(v6 + 8) == 3 )
    {
      v8 = v5[5];
      if ( v8 )
      {
        v9 = *(_QWORD *)(v6 + 32);
        if ( !v9 )
          v9 = *(_QWORD *)(v6 + 16);
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v9);
        if ( (int)result >= 0 && *a3 != 8 && *a3 != 31 )
          result = 1LL;
      }
    }
    if ( *(_DWORD *)(v6 + 8) == 1 )
    {
      v10 = v5[4];
      if ( v10 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD *))(*(_QWORD *)v10 + 40LL))(
                   v10,
                   *(_QWORD *)(v6 + 32),
                   a3);
        if ( (int)result >= 0 && *a3 != 8 && *a3 != 31 )
          return 1LL;
      }
    }
  }
  return result;
}
