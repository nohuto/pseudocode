/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042D684
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180091A40 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180091AFC (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1800FB6D0 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     EnumCommonTasks @ 0x180239CD0 (EnumCommonTasks.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18047FCE0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

int __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int result; // eax
  int v6; // esi
  __int128 *v7; // rax
  int v8; // edx
  int v9; // r8d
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
      v7 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 10) + 168LL))(
                         *((_QWORD *)this + 10),
                         v19);
      v8 = -2147024809;
      v9 = -1;
      v10 = 0;
      v11 = &off_1805AD2F0;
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
          v8 = 0;
          goto LABEL_18;
        }
        v14 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
        if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          v14 = *(_QWORD *)v12->Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
        v15 = v10;
        if ( v14 )
          v15 = v9;
        ++v10;
        v11 += 2;
        v9 = v15;
      }
      while ( v10 < 6 );
      if ( v15 != -1 )
      {
        v6 = v15;
        v8 = 1;
      }
LABEL_18:
      if ( v8 < 0 )
      {
        return v8;
      }
      else
      {
        v16 = 2LL * v6;
        v17 = LegacyEnumSpecialTasksByType(*((_DWORD *)&(&off_1805AD2F0)[2 * v6] + 2), (void **)a3);
        if ( v17 >= 0 )
        {
          v17 = EnumCommonTasks(*((struct IUnknown **)this + 5), (void **)a3 + 1);
          if ( v17 < 0 )
            SafeRelease<IShellItemArray>((__int64 *)a3);
        }
        *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_1805AD2F0)[v16] + 3);
        return v17;
      }
    }
  }
  return result;
}
