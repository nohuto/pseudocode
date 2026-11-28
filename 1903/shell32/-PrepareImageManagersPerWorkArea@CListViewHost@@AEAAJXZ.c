/*
 * XREFs of ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BFC24
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C0030 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180048830 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::PrepareImageManagersPerWorkArea(CListViewHost *this)
{
  int WorkAreasWithDPI; // edi
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+30h] [rbp-30h] BYREF
  char v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = 0LL;
  lpMem = 0LL;
  v11 = 0LL;
  p_lpMem = &lpMem;
  v12 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v9, &v11);
  if ( v12 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v11;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 111))(
           *((_QWORD *)this + 111),
           &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
           &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v8 = 3790LL;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, (unsigned int)v9);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
LABEL_8:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        goto LABEL_9;
      }
      v8 = 3791LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_8;
  }
  v5 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC9,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    v5 = WorkAreasWithDPI;
  }
LABEL_9:
  v6 = lpMem;
  lpMem = 0LL;
  if ( v6 )
    CZeroInitNew::operator delete(v6);
  return v5;
}
