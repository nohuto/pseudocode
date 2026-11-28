/*
 * XREFs of sub_1801E181B @ 0x1801E181B
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString @ 0x180112F5C (SysFreeString.c)
 *     WindowsDeleteString @ 0x180113301 (WindowsDeleteString.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC154 @ 0x1801BC154 (sub_1801BC154.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DC874 @ 0x1801DC874 (sub_1801DC874.c)
 *     sub_1801DCC34 @ 0x1801DCC34 (sub_1801DCC34.c)
 */

__int64 __fastcall sub_1801E181B(__int64 a1, __int64 a2)
{
  int *v3; // rbx
  __int64 v4; // rax
  OLECHAR *v5; // rcx
  HSTRING v6; // rcx

  v3 = *(int **)(a2 + 96);
  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)sub_1801DC874((WCHAR *)(a2 + 160), (const CHAR **)(a2 + 152));
  v4 = sub_1801DCC34(a2 + 32, v3[7]);
  sub_1801BC154(v4, *(_DWORD **)(a2 + 144));
  if ( *(_QWORD *)(a2 + 48) )
    sub_1801BC22C((__int64 *)(a2 + 48));
  v5 = *(OLECHAR **)(a2 + 32);
  if ( v5 )
  {
    SysFreeString(v5);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  v6 = *(HSTRING *)(a2 + 160);
  if ( v6 )
    WindowsDeleteString(v6);
  return 0LL;
}
