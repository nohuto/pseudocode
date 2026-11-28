/*
 * XREFs of sub_180044360 @ 0x180044360
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     sub_180043648 @ 0x180043648 (sub_180043648.c)
 *     sub_180044470 @ 0x180044470 (sub_180044470.c)
 *     sub_180044524 @ 0x180044524 (sub_180044524.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180044360(__int64 a1, IBindCtx *a2, void **a3)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  IBindCtx *v8; // rsi
  IBindCtx *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v4 = sub_180044524(1LL, &v10);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = sub_1801119B0(32LL, &unk_1806D9678);
    v7 = v6;
    if ( v6 )
    {
      *(_DWORD *)(v6 + 12) = 0;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)v6 = &off_18058B440;
      *(_DWORD *)(v6 + 8) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v10;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)(v7 + 24));
      if ( v5 >= 0 )
        v5 = sub_180043648(v8, (__int64)L"SyncShellExecute", 0LL, (LPBC *)(v7 + 16));
      if ( v5 >= 0 )
        v5 = QISearch((void *)v7, &stru_18058B420, &iid, a3);
      sub_180044470((LPVOID)v7);
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
