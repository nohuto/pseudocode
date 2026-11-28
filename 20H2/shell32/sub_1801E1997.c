/*
 * XREFs of sub_1801E1997 @ 0x1801E1997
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

__int64 __fastcall sub_1801E1997(__int64 a1, __int64 a2)
{
  OLECHAR *v3; // rcx
  HSTRING v4; // rcx

  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 8LL))(*(_QWORD *)(a2 + 112));
  *(_QWORD *)(a2 + 56) = *(_QWORD *)sub_1801DC874((WCHAR *)(a2 + 160), (const CHAR **)(a2 + 152));
  sub_1801DCC34(a2 + 32, -2147024809);
  sub_1801BC154(a2 + 32, *(_DWORD **)(a2 + 144));
  if ( *(_QWORD *)(a2 + 48) )
    sub_1801BC22C((__int64 *)(a2 + 48));
  v3 = *(OLECHAR **)(a2 + 32);
  if ( v3 )
  {
    SysFreeString(v3);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  v4 = *(HSTRING *)(a2 + 160);
  if ( v4 )
    WindowsDeleteString(v4);
  return 0LL;
}
