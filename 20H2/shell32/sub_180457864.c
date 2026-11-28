/*
 * XREFs of sub_180457864 @ 0x180457864
 * Callers:
 *     SHELL32_CNetFolderUI_CreateInstance_0 @ 0x180459A34 (SHELL32_CNetFolderUI_CreateInstance_0.c)
 * Callees:
 *     sub_180020F24 @ 0x180020F24 (sub_180020F24.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180457AC4 @ 0x180457AC4 (sub_180457AC4.c)
 */

__int64 __fastcall sub_180457864(_QWORD *a1, __int64 *a2)
{
  LPVOID v4; // rax
  unsigned int v5; // edi
  __int64 *v6; // rbx

  *a1 = 0LL;
  v4 = sub_1801119B0(0x28uLL);
  if ( v4 )
  {
    v6 = (__int64 *)sub_180457AC4(v4);
    sub_180020F24(v6 + 4, *a2);
    v5 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v6)(v6, &iid, a1);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
