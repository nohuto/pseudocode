/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1803C1FC4
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18008D0B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18008D334 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1800C46C0 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     EnumCommonTasks @ 0x1801F08E0 (EnumCommonTasks.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18040F48C (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

int __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int result; // eax
  int v6; // esi
  __int128 *v7; // rax
  int v8; // r8d
  int v9; // edx
  int v10; // r9d
  GUID **v11; // r10
  GUID *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rbp
  int v17; // esi
  __int128 v18; // [rsp+20h] [rbp-48h]
  _BYTE v19[16]; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 22) )
    CFSFolderViewCB::OnGetFolderType(this, a2, 0LL);
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), &v20);
  if ( result >= 0 )
  {
    if ( v20 )
    {
      return EnumCDBurnTasks(*((HWND *)this + 7), *((struct IUnknown **)this + 5), a3);
    }
    else
    {
      v6 = 0;
      v7 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 10) + 160LL))(
                         *((_QWORD *)this + 10),
                         v19);
      v8 = -1;
      v9 = -2147024809;
      v10 = 0;
      v11 = &off_180507C90;
      v18 = *v7;
      do
      {
        v12 = *v11;
        v13 = *(_QWORD *)&(*v11)->Data1 - v18;
        if ( !v13 )
          v13 = *(_QWORD *)v12->Data4 - *((_QWORD *)&v18 + 1);
        if ( !v13 )
        {
          v6 = v10;
          v9 = 0;
          goto LABEL_18;
        }
        v14 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
        if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          v14 = *(_QWORD *)v12->Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
        v15 = v10;
        if ( v14 )
          v15 = v8;
        ++v10;
        v11 += 2;
        v8 = v15;
      }
      while ( v10 < 6 );
      if ( v15 != -1 )
      {
        v6 = v15;
        v9 = 1;
      }
LABEL_18:
      if ( v9 < 0 )
      {
        return v9;
      }
      else
      {
        v16 = 2LL * v6;
        v17 = LegacyEnumSpecialTasksByType(*((_DWORD *)&(&off_180507C90)[2 * v6] + 2), (void **)a3);
        if ( v17 >= 0 )
        {
          v17 = EnumCommonTasks(*((struct IUnknown **)this + 5), (void **)a3 + 1);
          if ( v17 < 0 )
            SafeRelease<IShellFolder3>((__int64 *)a3);
        }
        *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_180507C90)[v16] + 3);
        return v17;
      }
    }
  }
  return result;
}
