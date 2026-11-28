/*
 * XREFs of sub_18053EF10 @ 0x18053EF10
 * Callers:
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AB38 @ 0x18048AB38 (sub_18048AB38.c)
 *     sub_18048AB78 @ 0x18048AB78 (sub_18048AB78.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_180542228 @ 0x180542228 (sub_180542228.c)
 *     sub_18055A030 @ 0x18055A030 (sub_18055A030.c)
 */

__int64 __fastcall sub_18053EF10(__int64 a1, void *a2, char a3, int a4)
{
  unsigned int v4; // esi
  LPVOID *v8; // rax
  LPVOID *v9; // rdi
  int v10; // ebp
  __int64 v11; // rax

  v4 = a4;
  if ( *(_QWORD *)(a1 + 280) && (v8 = (LPVOID *)sub_18048AB38((__int64)a2, a4), (v9 = v8) != 0LL) )
  {
    v10 = sub_18009ED20(*(_QWORD *)(a1 + 280), v4, (__int64)v8);
    if ( v10 != -1 )
    {
      ++*(_DWORD *)(a1 + 372);
      if ( (*(_DWORD *)(a1 + 368) & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        sub_180542228(a1, *(_QWORD *)(a1 + 280));
        v4 = sub_18055A030(*(_QWORD *)(a1 + 280), v9);
      }
      v11 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v9, v4, 0LL);
      if ( v11 )
      {
        sub_18053EA60(v11);
        return 1LL;
      }
      sub_1800A6310(*(_QWORD *)(a1 + 280), v10);
    }
    sub_18048AB78(v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}
