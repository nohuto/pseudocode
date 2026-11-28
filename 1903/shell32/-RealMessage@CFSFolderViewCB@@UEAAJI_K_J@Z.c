/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18002BD60
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18002BC0C (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042BCB4 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x18042BE38 (-OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18042BEF8 (-OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 */

int __fastcall CFSFolderViewCB::RealMessage(
        CFSFolderViewCB *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  struct _GUID v10; // xmm0
  int v11; // eax
  int v12; // ebx
  int v13; // [rsp+20h] [rbp-28h]
  struct _GUID v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 <= 0x3B )
  {
    if ( a2 == 59 )
    {
      if ( a3 == (const struct _ITEMIDLIST_ABSOLUTE **)1 )
        *(_DWORD *)a4 = 2;
    }
    else if ( a2 != 17 )
    {
      if ( a2 == 14 )
        return CFSFolderViewCB::OnFSNotify(this, 0xEu, a3, (int)a4);
      if ( a2 == 33 )
        return CFSFolderViewCB::OnGetWorkingDir(this, 0x21u, (unsigned int)a3, a4);
      if ( a2 != 47 )
      {
        if ( a2 == 54 )
          return CFSFolderViewCB::OnGetEmptyText(this, 0x36u, (int)a3, a4);
        if ( a2 == 58 )
          return CFSFolderViewCB::OnGetZone(this, 0x3Au, (unsigned int *)a4);
        return -2147467259;
      }
    }
    return 0;
  }
  v4 = a2 - 63;
  if ( !v4 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 10) + 144LL))(
             *((_QWORD *)this + 10),
             a4 + 260,
             260LL);
  v5 = v4 - 21;
  if ( !v5 )
    return CFSFolderViewCB::OnGetWebViewTasks(this, 0, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
  v6 = v5 - 10;
  if ( !v6 )
    return CFSFolderViewCB::OnGetFolderType(this, 0, (struct _GUID *)a4);
  v8 = v6 - 1;
  if ( !v8 )
  {
    v10 = *(struct _GUID *)a3;
    *((_DWORD *)this + 22) = 0;
    v14 = v10;
    CFSFolderViewCB::CommitFolderType(this, &v14);
    return 0;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_QWORD *)a4 = 0LL;
    return -2147467263;
  }
  if ( v9 != 13 )
    return -2147467259;
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 10) + 112LL))(
          *((_QWORD *)this + 10),
          0LL,
          1LL);
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v11,
      v13);
  return v12;
}
