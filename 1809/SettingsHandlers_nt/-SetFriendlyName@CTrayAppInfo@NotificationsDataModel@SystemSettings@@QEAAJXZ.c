/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180105300
 * Callers:
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x180104FD0 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800C8E04 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DecodeRelativePath @ 0x180209C38 (DecodeRelativePath.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  HMODULE Library; // rbx
  UINT v3; // edx
  __int64 v4; // rax
  STRSAFE_LPWSTR *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  int v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // rax
  const unsigned __int16 *FileNameW; // rbx
  STRSAFE_LPWSTR *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+28h] [rbp-E0h]
  void *ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  ppv[1] = (void *)-2LL;
  if ( *((_QWORD *)this + 9) == SCAID_Volume && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Network && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Power && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == *(_QWORD *)&SCAID_WindowsUpdate && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
  {
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    ppv[0] = Library;
    memset_0(Buffer, 0, 0x208uLL);
    if ( *((_QWORD *)this + 9) == SCAID_Volume && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 404;
    }
    else if ( *((_QWORD *)this + 9) == SCAID_Network && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 405;
    }
    else if ( *((_QWORD *)this + 9) == SCAID_Power && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 406;
    }
    else
    {
      v4 = *((_QWORD *)this + 9) - *(_QWORD *)&SCAID_WindowsUpdate;
      if ( !v4 )
        v4 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      v3 = 0;
      if ( !v4 )
        v3 = 423;
    }
    LoadStringW(Library, v3, Buffer, 260);
    v5 = (STRSAFE_LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)this + 128);
    v7 = -1LL;
    do
      ++v7;
    while ( Buffer[v7] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(
           (unsigned __int64)Buffer,
           v6,
           (const unsigned __int16 *)Buffer,
           v7,
           v17,
           v5);
    if ( Library )
      FreeLibrary(Library);
  }
  else
  {
    v8 = DecodeRelativePath((unsigned __int16 *)Buffer);
    if ( v8 >= 0 )
    {
      if ( SHCreateItemFromParsingName(Buffer, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv) < 0
        || (v9 = *(_QWORD *)ppv[0],
            v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)this + 128),
            v8 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64))(v9 + 136))(
                   ppv[0],
                   &PKEY_FileDescription,
                   v10),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]),
            ppv[0] = 0LL,
            v8 < 0)
        || !**((_WORD **)this + 16) )
      {
        FileNameW = (const unsigned __int16 *)PathFindFileNameW(Buffer);
        v12 = (STRSAFE_LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)this + 128);
        if ( FileNameW )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( FileNameW[v15] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, FileNameW, v15, v17, v12);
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
