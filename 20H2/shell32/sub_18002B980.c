/*
 * XREFs of sub_18002B980 @ 0x18002B980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002B980(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // r14
  __int64 v4; // rcx
  void *v6; // rcx
  __int64 v7; // rsi
  int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  DWORD LastError; // ebx
  int nNumerator; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v14[9]; // [rsp+24h] [rbp-24h] BYREF

  v2 = (IUnknown **)(a1 + 368);
  v4 = *(_QWORD *)(a1 + 368);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  v6 = *(void **)(a1 + 352);
  if ( v6 )
  {
    sub_1800A7830(v6);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 344);
  if ( v7 )
  {
    LastError = GetLastError();
    sub_18001B2F0(v7);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 344) = 0LL;
  IUnknown_Set(v2, a2);
  sub_1800A7C34(*(_QWORD *)(a1 + 104), 49LL, v14);
  sub_1800A7C34(*(_QWORD *)(a1 + 104), 50LL, &nNumerator);
  v8 = *(_DWORD *)(a1 + 404);
  v9 = *(_QWORD *)(a1 + 104);
  v10 = v8;
  if ( !v8 )
  {
    v8 = nNumerator;
    v10 = v14[0];
  }
  *(_DWORD *)(a1 + 384) = v8;
  *(_DWORD *)(a1 + 380) = v10;
  sub_18006DD20(v9, &nNumerator, v14);
  *(_DWORD *)(a1 + 388) = MulDiv(2, nNumerator, 96);
  sub_18002BAB4(a1);
  return 0LL;
}
