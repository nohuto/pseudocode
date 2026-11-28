/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180121010
 * Callers:
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x180120CE0 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18001E440 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBU_GUID@@0@Z @ 0x1800AA124 (--8@YA_NAEBU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DecodeRelativePath @ 0x1801DD358 (DecodeRelativePath.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  const GUID *v2; // rbx
  const GUID *v3; // rcx
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rax
  const unsigned __int16 *FileNameW; // rbx
  STRSAFE_LPWSTR *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  UINT v16; // edx
  bool v17; // al
  STRSAFE_LPWSTR *v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v22; // [rsp+28h] [rbp-E0h]
  void *ppv; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v24[3]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  v24[1] = -2LL;
  v2 = (const GUID *)((char *)this + 72);
  if ( operator==((const GUID *)((char *)this + 72), &SCAID_Volume)
    || operator==(v3, &SCAID_Network)
    || operator==(v4, &SCAID_Power)
    || operator==(v5, &SCAID_WindowsUpdate)
    || operator==(v6, &SCAID_Microphone)
    || operator==(v7, &SCAID_MeetNow) )
  {
    v24[0] = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &ppv,
      v24);
    memset_0(pszPath, 0, 0x208uLL);
    if ( operator==(v2, &SCAID_Volume) )
    {
      v16 = 404;
    }
    else if ( operator==(v2, &SCAID_Network) )
    {
      v16 = 405;
    }
    else if ( operator==(v2, &SCAID_Power) )
    {
      v16 = 406;
    }
    else if ( operator==(v2, &SCAID_WindowsUpdate) )
    {
      v16 = 423;
    }
    else if ( operator==(v2, &SCAID_Microphone) )
    {
      v16 = 424;
    }
    else
    {
      v17 = operator==(v2, &SCAID_MeetNow);
      v16 = 0;
      if ( v17 )
        v16 = 432;
    }
    LoadStringW((HINSTANCE)ppv, v16, pszPath, 260);
    v18 = (STRSAFE_LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)this + 128);
    v20 = -1LL;
    do
      ++v20;
    while ( pszPath[v20] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(
           (unsigned __int64)pszPath,
           v19,
           (const unsigned __int16 *)pszPath,
           v20,
           v22,
           v18);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>((HMODULE *)&ppv);
  }
  else
  {
    v8 = DecodeRelativePath((unsigned __int16 *)pszPath);
    if ( v8 >= 0 )
    {
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0
        || (v9 = *(_QWORD *)ppv,
            v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)this + 128),
            v8 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64))(v9 + 136))(
                   ppv,
                   &PKEY_FileDescription,
                   v10),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
            ppv = 0LL,
            v8 < 0)
        || !**((_WORD **)this + 16) )
      {
        FileNameW = (const unsigned __int16 *)PathFindFileNameW(pszPath);
        v12 = (STRSAFE_LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)this + 128);
        if ( FileNameW )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( FileNameW[v15] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, FileNameW, v15, v22, v12);
        }
        else
        {
          *v12 = 0LL;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v8;
}
