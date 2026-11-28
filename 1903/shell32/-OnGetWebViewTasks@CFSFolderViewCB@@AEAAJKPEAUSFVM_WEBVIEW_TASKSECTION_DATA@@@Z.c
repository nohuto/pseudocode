/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042BCB4
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18002BD60 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18002BE1C (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1800F4310 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     EnumCommonTasks @ 0x18023FAC0 (EnumCommonTasks.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804814D0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int v5; // ebx
  __int128 *v6; // rax
  int v7; // r8d
  int v8; // edx
  GUID **v9; // r9
  GUID *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rbp
  __int128 v16; // [rsp+20h] [rbp-58h]
  _BYTE v17[16]; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 22) )
    CFSFolderViewCB::OnGetFolderType(this, a2, 0LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), &v18);
  if ( v5 >= 0 )
  {
    if ( v18 )
    {
      return (unsigned int)EnumCDBurnTasks(*((HWND *)this + 7), *((struct IUnknown **)this + 5), a3);
    }
    else
    {
      v6 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 10) + 160LL))(
                         *((_QWORD *)this + 10),
                         v17);
      v7 = -1;
      v8 = 0;
      v9 = &off_1805AF9C0;
      v16 = *v6;
      while ( 1 )
      {
        v10 = *v9;
        v11 = *(_QWORD *)&(*v9)->Data1 - v16;
        if ( !v11 )
          v11 = *(_QWORD *)v10->Data4 - *((_QWORD *)&v16 + 1);
        if ( !v11 )
          break;
        v12 = *(_QWORD *)&v10->Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
        if ( *(_QWORD *)&v10->Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          v12 = *(_QWORD *)v10->Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
        v13 = v8;
        if ( v12 )
          v13 = v7;
        ++v8;
        v9 += 2;
        v7 = v13;
        if ( v8 >= 6 )
        {
          v8 = v13;
          if ( v13 == -1 )
            return (unsigned int)-2147024809;
          break;
        }
      }
      v14 = 2LL * v8;
      v5 = LegacyEnumSpecialTasksByType(*((_DWORD *)&(&off_1805AF9C0)[2 * v8] + 2), (void **)a3);
      if ( v5 >= 0 )
      {
        v5 = EnumCommonTasks(*((struct IUnknown **)this + 5), (void **)a3 + 1);
        if ( v5 < 0 )
          SafeRelease<IShellItemArray>((__int64 *)a3);
      }
      *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_1805AF9C0)[v14] + 3);
    }
  }
  return (unsigned int)v5;
}
