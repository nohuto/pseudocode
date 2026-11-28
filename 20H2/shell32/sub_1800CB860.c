/*
 * XREFs of sub_1800CB860 @ 0x1800CB860
 * Callers:
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_18042F830 @ 0x18042F830 (sub_18042F830.c)
 * Callees:
 *     sub_1800CB930 @ 0x1800CB930 (sub_1800CB930.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CB860(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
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
    *(_QWORD *)v9 = &off_18059E2C8;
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
    v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 112LL))(a1, v9, a4);
    sub_1800CB930(v9);
  }
  return v8;
}
