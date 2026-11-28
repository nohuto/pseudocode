/*
 * XREFs of sub_18006718C @ 0x18006718C
 * Callers:
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     sub_18042CD4C @ 0x18042CD4C (sub_18042CD4C.c)
 *     sub_18042F950 @ 0x18042F950 (sub_18042F950.c)
 *     sub_18042FA54 @ 0x18042FA54 (sub_18042FA54.c)
 * Callees:
 *     sub_180067260 @ 0x180067260 (sub_180067260.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006718C(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  DWORD CurrentThreadId; // eax

  *a4 = 0;
  v8 = -2147024882;
  v9 = (_DWORD *)sub_1801119B0(40LL, &unk_1806D9678);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &off_18058F418;
    *((_QWORD *)v9 + 2) = a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v9 + 4) = a2;
    v9[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v9, a4);
    sub_180067260(v9);
  }
  return v8;
}
