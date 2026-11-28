/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180080070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800801E0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180080218 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x1804304FC (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x180431BAC (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v2; // rsi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct IListViewFooter **); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct IListViewFooter **); // rbx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // ebx
  int Host; // eax
  struct IListControlHost *v9; // rbx
  __int64 (__fastcall *v10)(struct IListControlHost *, GUID *, struct IObjectCollection **); // rdi
  __int64 v12; // rdx
  int inited; // eax
  __int64 v14; // rdx
  char *v15; // [rsp+20h] [rbp-60h]
  _BYTE v16[16]; // [rsp+30h] [rbp-50h] BYREF
  struct IListViewFooter *v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  struct IObjectCollection *v19; // [rsp+50h] [rbp-30h] BYREF
  struct IListControlHost *v20; // [rsp+58h] [rbp-28h] BYREF
  char v21; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = (CListViewHost *)((char *)this - 72);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v16,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64)),
    0);
  *((_BYTE *)this + 722) = 1;
  v17 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListViewFooter **))*((_QWORD *)this + 101);
  v4 = **v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  v5 = v4(v3, &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc, &v17);
  v7 = v5;
  if ( v5 < 0 )
  {
    v12 = 4466LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5,
      (int)v15);
    goto LABEL_9;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    v15 = &v21;
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTraceId_TryHarder_Draw_All_Start);
  }
  v5 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v17 + 64LL))(v17);
  v7 = v5;
  if ( v5 < 0 )
  {
    v12 = 4469LL;
    goto LABEL_12;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  Host = CListViewHost::_GetHost(v2, &v20);
  v7 = Host;
  if ( Host < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1178,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host,
      (int)v15);
    goto LABEL_8;
  }
  v19 = 0LL;
  v9 = v20;
  v10 = *(__int64 (__fastcall **)(struct IListControlHost *, GUID *, struct IObjectCollection **))(*(_QWORD *)v20 + 144LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  v7 = v10(v9, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v19);
  if ( v7 >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v19->lpVtbl->GetCount)(v19, &v18);
    v7 = inited;
    if ( inited < 0 )
    {
      v14 = 4478LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)inited,
        (int)v15);
      goto LABEL_7;
    }
    if ( v18 )
    {
      inited = CListViewHost::_InitLVFooter(v2, v17);
      v7 = inited;
      if ( inited < 0 )
      {
        v14 = 4481LL;
        goto LABEL_21;
      }
      inited = CListViewHost::_ShowTryHarder(v2, v17, v19, v18);
      v7 = inited;
      if ( inited < 0 )
      {
        v14 = 4482LL;
        goto LABEL_21;
      }
    }
    v7 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v16);
  return (unsigned int)v7;
}
