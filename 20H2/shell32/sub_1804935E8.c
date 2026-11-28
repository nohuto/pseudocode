/*
 * XREFs of sub_1804935E8 @ 0x1804935E8
 * Callers:
 *     sub_1804915FC @ 0x1804915FC (sub_1804915FC.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048FA98 @ 0x18048FA98 (sub_18048FA98.c)
 *     sub_18048FB58 @ 0x18048FB58 (sub_18048FB58.c)
 *     sub_180492AD0 @ 0x180492AD0 (sub_180492AD0.c)
 *     sub_180495DF4 @ 0x180495DF4 (sub_180495DF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804935E8(__int64 *a1, void *a2, __int64 a3, int a4, int a5)
{
  int v9; // edi
  _QWORD *v10; // rax
  bool v11; // zf
  LPVOID **v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v10 = (_QWORD *)*a1;
  if ( *(_QWORD *)*a1 )
  {
    v11 = v10[2] == 0LL;
  }
  else
  {
    if ( !a5 )
      return (unsigned int)v9;
    v11 = a1[6] == 0;
  }
  if ( !v11 )
  {
    if ( a1[6] )
    {
      v17 = 0LL;
      v9 = sub_180495DF4(a2, &v17);
      if ( v9 >= 0 )
      {
        a1[2] = *(_QWORD *)(v17 + 16);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[6] + 24LL))(a1[6]);
      }
      sub_1800E2310(&v17);
    }
    else
    {
      v12 = (LPVOID **)(a1 + 2);
      v13 = v10[2];
      if ( a2 )
        v14 = sub_18048FA98(v13, a2, v12);
      else
        v14 = sub_18048FB58(v13, a3, v12);
      v9 = v14;
    }
    if ( v9 >= 0 )
    {
      if ( a2 )
        *(_DWORD *)(a1[2] + 48) = a4;
      v15 = *(_QWORD *)(*a1 + 16);
      if ( v15 )
        return (unsigned int)sub_180492AD0(a1[2], v15);
    }
  }
  return (unsigned int)v9;
}
