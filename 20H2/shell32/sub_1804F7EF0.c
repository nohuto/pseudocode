/*
 * XREFs of sub_1804F7EF0 @ 0x1804F7EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800206C0 @ 0x1800206C0 (sub_1800206C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F6DBC @ 0x1804F6DBC (sub_1804F6DBC.c)
 *     sub_1804F7E60 @ 0x1804F7E60 (sub_1804F7E60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F7EF0(__int64 a1, _QWORD *a2, IID *a3, void **a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  LPVOID v10; // rdi
  __int64 v11; // rax
  void *v12; // rdi

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *a2 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = a2[1] - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( v8 )
  {
    v9 = *a2 - 0x48B6FC075C65B0D2LL;
    if ( *a2 == 0x48B6FC075C65B0D2LL )
      v9 = a2[1] - 0x4747C8DA974551BALL;
    if ( !v9 )
    {
      v10 = sub_1801119B0(0x58uLL);
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 128LL))(a1 - 8);
        v12 = (void *)sub_1804F6DBC((__int64)v10, a1 - 8, *(_DWORD *)(a1 + 36), v11);
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v7 = sub_1804F7E60(v12, a3, a4);
        sub_1800206C0((__int64)v12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(__int64, IID *, void **))(a1 - 8))(a1 - 8, a3, a4);
  }
  return v7;
}
