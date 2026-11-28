/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802811EC
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18028157C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x180282D24 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180283030 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CShellDriveProps_CreateInstance(struct IShellItem *a1, struct CDriveProps **a2)
{
  CShellDriveProps *v4; // rax
  CShellDriveProps *v5; // rdi
  CDriveProps *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = (CShellDriveProps *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 5) = 0;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 4) = 1;
    *(_QWORD *)v4 = &CShellDriveProps::`vftable';
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    v8 = 1727LL;
    v9 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v9);
    goto LABEL_10;
  }
  v10 = CShellDriveProps::Init(v5, a1);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 1728LL;
    goto LABEL_8;
  }
  v6 = 0LL;
  *a2 = v5;
  v7 = 0;
LABEL_10:
  if ( v6 )
    CDriveProps::Release(v6);
  return v7;
}
