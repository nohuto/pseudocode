/*
 * XREFs of sub_180396150 @ 0x180396150
 * Callers:
 *     sub_1803927DC @ 0x1803927DC (sub_1803927DC.c)
 *     sub_180396150 @ 0x180396150 (sub_180396150.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_180396150 @ 0x180396150 (sub_180396150.c)
 */

__int64 __fastcall sub_180396150(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, char a5, char **a6, IUnknown **ppunk)
{
  int v7; // edi
  int v8; // r15d
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h]
  _DWORD v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  v7 = (int)a4;
  v8 = a2;
  *ppunk = 0LL;
  *a6 = 0LL;
  if ( a5 )
    v10 = sub_180055790(v19, 260LL, (__int64)a4);
  else
    v10 = sub_18039256C(a2, a4, (char *)v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    LODWORD(v15) = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64, WCHAR *))(*(_QWORD *)a1 + 40LL))(
            a1,
            L"ShellPublishing",
            a3,
            v19);
    if ( v11 >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[1].QueryInterface)(punk, v18) >= 0 && v18[0] )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v19[v13] );
        v11 = sub_180062A10(0LL, v12, v19, v13, v15, a6);
        if ( v11 >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      else
      {
        v11 = -2147418113;
        if ( !a5 )
          v11 = sub_180396150(a1, v8, a3, v7, 1, (__int64)a6, ppunk);
      }
      ((void (__fastcall *)())punk->lpVtbl->Release)();
    }
  }
  return (unsigned int)v11;
}
