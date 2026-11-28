/*
 * XREFs of sub_1800A36B8 @ 0x1800A36B8
 * Callers:
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_1800A36B8 @ 0x1800A36B8 (sub_1800A36B8.c)
 * Callees:
 *     sub_1800A36B8 @ 0x1800A36B8 (sub_1800A36B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A36B8(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rcx

  result = 0LL;
  v2 = a1 + 16;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 )
    {
      v5 = *(_QWORD *)(a1 + 8);
      result = sub_1800A36B8(*(_QWORD *)(a1 + 24));
      if ( (int)result < 0 )
        return result;
      v6 = *(_QWORD *)(v4 + 16);
      ++*(_DWORD *)v4;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *, __int64))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 v5,
                 0LL,
                 &stru_1805F47A8,
                 v2);
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker(a1 + 16);
    }
    if ( (int)result >= 0 )
      ++*(_DWORD *)a1;
  }
  return result;
}
