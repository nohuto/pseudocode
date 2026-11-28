/*
 * XREFs of sub_18002423C @ 0x18002423C
 * Callers:
 *     sub_180024220 @ 0x180024220 (sub_180024220.c)
 *     sub_1804F04E0 @ 0x1804F04E0 (sub_1804F04E0.c)
 *     sub_1804F0500 @ 0x1804F0500 (sub_1804F0500.c)
 *     sub_1804F0520 @ 0x1804F0520 (sub_1804F0520.c)
 *     sub_1804F0540 @ 0x1804F0540 (sub_1804F0540.c)
 *     sub_1804F0560 @ 0x1804F0560 (sub_1804F0560.c)
 *     sub_1804F0580 @ 0x1804F0580 (sub_1804F0580.c)
 *     sub_1804F05A0 @ 0x1804F05A0 (sub_1804F05A0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002423C(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = sub_1801119B0(48LL, &unk_1806D9678);
    v8 = v7;
    if ( v7 )
    {
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 40) = 0LL;
      *(_DWORD *)(v7 + 24) = 1;
      *(_QWORD *)v7 = off_180598B18;
      *(_QWORD *)(v7 + 16) = off_180598AC0;
      *(_DWORD *)(v7 + 32) = a1;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
