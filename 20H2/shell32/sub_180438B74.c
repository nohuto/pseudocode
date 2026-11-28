/*
 * XREFs of sub_180438B74 @ 0x180438B74
 * Callers:
 *     sub_1801F7B50 @ 0x1801F7B50 (sub_1801F7B50.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180438AE0 @ 0x180438AE0 (sub_180438AE0.c)
 */

__int64 __fastcall sub_180438B74(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // rbx
  DWORD CurrentThreadId; // eax

  v4 = 0;
  *a4 = 0LL;
  v8 = sub_1801119B0(0x28uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805C77B8;
    *((_QWORD *)v8 + 2) = a2;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v8 + 4) = a1;
    v8[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v4 = QISearch(v8, &stru_1805AE8D0, &stru_18060B718, a4);
    sub_180438AE0(v8);
  }
  return v4;
}
