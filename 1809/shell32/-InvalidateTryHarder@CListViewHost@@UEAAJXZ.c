/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800A0970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A0AC4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A0B40 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x18040E970 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x18040FEA0 (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  int Host; // eax
  struct IListControlHost *v8; // rbx
  __int64 v10; // rdx
  int inited; // eax
  __int64 v12; // rdx
  __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h]
  struct IListViewFooter *v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-28h] BYREF
  struct IObjectCollection *v17; // [rsp+40h] [rbp-20h] BYREF
  struct IListControlHost *v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0;
  v14 = 0LL;
  v1 = (CListViewHost *)((char *)this - 72);
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v13,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64)),
    0);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IListViewFooter **))this + 99))(
         *((_QWORD *)this + 99),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v15);
  v6 = v3;
  if ( v3 < 0 )
  {
    v10 = 4459LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McTemplateU0(v4, (__int64)&ShellTraceId_TryHarder_Draw_All_Start, v5);
  v3 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v15 + 64LL))(v15);
  v6 = v3;
  if ( v3 < 0 )
  {
    v10 = 4462LL;
    goto LABEL_12;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  Host = CListViewHost::_GetHost(v1, &v18);
  v6 = Host;
  if ( Host < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4465LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host);
    goto LABEL_8;
  }
  v17 = 0LL;
  v8 = v18;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
  v6 = (*(__int64 (__fastcall **)(struct IListControlHost *, GUID *, struct IObjectCollection **))(*(_QWORD *)v8 + 144LL))(
         v8,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v17);
  if ( v6 >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v16);
    v6 = inited;
    if ( inited < 0 )
    {
      v12 = 4471LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)inited);
      goto LABEL_7;
    }
    if ( v16 )
    {
      inited = CListViewHost::_InitLVFooter(v1, v15);
      v6 = inited;
      if ( inited < 0 )
      {
        v12 = 4474LL;
        goto LABEL_21;
      }
      inited = CListViewHost::_ShowTryHarder(v1, v15, v17, v16);
      v6 = inited;
      if ( inited < 0 )
      {
        v12 = 4475LL;
        goto LABEL_21;
      }
    }
    v6 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v13);
  return (unsigned int)v6;
}
