/*
 * XREFs of sub_1800B73D0 @ 0x1800B73D0
 * Callers:
 *     sub_1800B72C0 @ 0x1800B72C0 (sub_1800B72C0.c)
 *     sub_18053B310 @ 0x18053B310 (sub_18053B310.c)
 *     sub_18053B430 @ 0x18053B430 (sub_18053B430.c)
 * Callees:
 *     sub_1800B749C @ 0x1800B749C (sub_1800B749C.c)
 *     sub_1800B761C @ 0x1800B761C (sub_1800B761C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B73D0(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v13; // eax
  __int64 v14; // rcx

  if ( *(_QWORD *)(a1 + 192) )
    sub_1800B761C(a2);
  v6 = *(_DWORD *)(a1 + 184);
  if ( v6 )
    *(_DWORD *)(a2 + 32) = v6;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 8) + 24LL))(a2 + 8, a1 + 104);
  v7 = *(_QWORD *)(a1 + 176);
  v8 = 0LL;
  if ( !v7
    || (v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 192LL))(a2, v7, 0LL),
        v8 = (unsigned int)v13,
        v13 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 224);
      if ( v14 )
      {
        *(_QWORD *)(a1 + 216) = v14;
        sub_1800B749C(v14, 1LL, v8);
      }
      *(_QWORD *)(a1 + 224) = a2;
      v10 = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 216);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 224) = v9;
        sub_1800B749C(v9, 0LL, v8);
      }
      *(_QWORD *)(a1 + 216) = a2;
      v10 = 1LL;
    }
    sub_1800B749C(a2, v10, v8);
    v11 = *(_QWORD *)(a1 + 216);
    if ( !v11 )
    {
      v11 = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a1 + 216) = v11;
    }
    if ( !*(_QWORD *)(a1 + 224) )
      *(_QWORD *)(a1 + 224) = v11;
  }
  return (unsigned int)v8;
}
