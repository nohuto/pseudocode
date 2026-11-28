/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18027A954
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18027ACEC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x18027C4A4 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x18027C7B0 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CShellDriveProps_CreateInstance(struct IShellItem *a1, struct CDriveProps **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  CDriveProps *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x30uLL);
    v5[1] = 0LL;
    *v5 = &CShellDriveProps::`vftable';
    *((_DWORD *)v5 + 4) = 1;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (CDriveProps *)v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    v8 = 1727LL;
    v9 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v9);
    goto LABEL_10;
  }
  v10 = CShellDriveProps::Init((CShellDriveProps *)v5, a1);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 1728LL;
    goto LABEL_8;
  }
  v6 = 0LL;
  *a2 = (struct CDriveProps *)v5;
  v7 = 0;
LABEL_10:
  if ( v6 )
    CDriveProps::Release(v6);
  return v7;
}
