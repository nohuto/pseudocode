/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180077DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18007A784 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18007A800 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x18040E720 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x18040FC40 (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  int v5; // ebx
  int Host; // eax
  struct IListControlHost *v7; // rbx
  __int64 v9; // rdx
  int inited; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h]
  struct IListViewFooter *v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-28h] BYREF
  struct IObjectCollection *v16; // [rsp+40h] [rbp-20h] BYREF
  struct IListControlHost *v17; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  LOWORD(v12) = 0;
  v13 = 0LL;
  v1 = (CListViewHost *)((char *)this - 72);
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v12,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64)),
    0);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IListViewFooter **))this + 99))(
         *((_QWORD *)this + 99),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v14);
  v5 = v3;
  if ( v3 < 0 )
  {
    v9 = 4460LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3,
      v12);
    goto LABEL_9;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McTemplateU0(v4, &ShellTraceId_TryHarder_Draw_All_Start);
  v3 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v14 + 64LL))(v14);
  v5 = v3;
  if ( v3 < 0 )
  {
    v9 = 4463LL;
    goto LABEL_12;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  Host = CListViewHost::_GetHost(v1, &v17);
  v5 = Host;
  if ( Host < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1172,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host,
      v12);
    goto LABEL_8;
  }
  v16 = 0LL;
  v7 = v17;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v16);
  v5 = (*(__int64 (__fastcall **)(struct IListControlHost *, GUID *, struct IObjectCollection **))(*(_QWORD *)v7 + 144LL))(
         v7,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v16);
  if ( v5 >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v15);
    v5 = inited;
    if ( inited < 0 )
    {
      v11 = 4472LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)inited,
        v12);
      goto LABEL_7;
    }
    if ( v15 )
    {
      inited = CListViewHost::_InitLVFooter(v1, v14);
      v5 = inited;
      if ( inited < 0 )
      {
        v11 = 4475LL;
        goto LABEL_21;
      }
      inited = CListViewHost::_ShowTryHarder(v1, v14, v16, v15);
      v5 = inited;
      if ( inited < 0 )
      {
        v11 = 4476LL;
        goto LABEL_21;
      }
    }
    v5 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v16);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v12);
  return (unsigned int)v5;
}
