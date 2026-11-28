/*
 * XREFs of sub_180550B60 @ 0x180550B60
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_180550B60(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // eax
  unsigned int v6; // ebp
  int v7; // eax
  __int64 v8; // rax
  const ITEMIDLIST *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx

  *(_DWORD *)a3 = 1;
  v4 = a2;
  v6 = -2147467259;
  if ( a2 == -1 )
  {
    v7 = SendMessageW(*(HWND *)(a1 - 136), 0x447u, 0LL, 0LL);
    v4 = sub_180546FD0(*(HWND *)(a1 - 136), v7);
  }
  v8 = sub_18054099C(a1 - 376, v4, 0LL);
  if ( v8 )
  {
    v9 = *(const ITEMIDLIST **)(v8 + 24);
    if ( v9 )
      v9 = *(const ITEMIDLIST **)&v9->mkid.cb;
    sub_18053EA60(v8);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 - 160);
      *(_QWORD *)(a3 + 64) = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *(_QWORD *)(a3 + 48) = SHELL32_20(*(unsigned __int16 **)(a1 - 168));
      *(_QWORD *)(a3 + 56) = ILCloneFirst(v9);
      *(_DWORD *)(a3 + 28) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 240LL);
      v11 = (*(_QWORD *)(a1 + 40) + 112LL) & -(__int64)(*(_QWORD *)(a1 + 40) != 0LL);
      *(_QWORD *)(a3 + 40) = v11;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      return 0;
    }
  }
  return v6;
}
