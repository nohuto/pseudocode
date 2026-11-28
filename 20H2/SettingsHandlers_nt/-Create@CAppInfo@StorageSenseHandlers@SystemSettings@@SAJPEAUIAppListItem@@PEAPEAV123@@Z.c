/*
 * XREFs of ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180208EE0
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020B020 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18020DD80 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x18020DE90 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::Create(
        struct IAppListItem *a1,
        struct SystemSettings::StorageSenseHandlers::CAppInfo **a2)
{
  HSTRING *v4; // rsi
  signed int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 *v10; // rax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  HSTRING *v16; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>(&v16);
  v4 = v16;
  v5 = v16 == 0LL ? 0x8007000E : 0;
  if ( v16 )
  {
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v15);
    if ( v5 >= 0 )
    {
      v14 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
      if ( v5 >= 0 )
      {
        v6 = v14;
        WindowsDeleteString(v4[16]);
        v4[16] = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 72LL))(v6, v4 + 16);
      }
      v7 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    v8 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  if ( v5 >= 0 )
  {
    v14 = 0LL;
    v9 = *(_QWORD *)a1;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v14);
    v5 = (*(__int64 (__fastcall **)(struct IAppListItem *, GUID *, __int64 *))(v9 + 32))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v10);
    if ( v5 >= 0 )
    {
      v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(v4 + 4, v14);
      if ( v5 >= 0 )
      {
        v11 = (struct SystemSettings::StorageSenseHandlers::CAppInfo *)v4;
        v4 = 0LL;
        v16 = 0LL;
        *a2 = v11;
      }
    }
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v4 )
  {
    v16 = 0LL;
    (*((void (__fastcall **)(HSTRING *))*v4 + 2))(v4);
  }
  return (unsigned int)v5;
}
