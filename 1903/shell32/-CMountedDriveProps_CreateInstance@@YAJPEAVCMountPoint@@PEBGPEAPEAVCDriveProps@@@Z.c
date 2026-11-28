/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802819B0
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180281E0C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x180281224 (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x180283574 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802838C0 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CFileSystemDriveProps *v7; // rdi
  CDriveProps *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v10 = 1739LL;
    v11 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v11);
    goto LABEL_10;
  }
  v12 = CFileSystemDriveProps::Init(v7, a2);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = (unsigned int)v12;
    v10 = 1740LL;
    goto LABEL_8;
  }
  v8 = 0LL;
  *a3 = v7;
  v9 = 0;
LABEL_10:
  if ( v8 )
    CDriveProps::Release(v8);
  return v9;
}
