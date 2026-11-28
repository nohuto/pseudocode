/*
 * XREFs of ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x1804510F0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800BD6A0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090C00 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z @ 0x1804511A0 (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::OnGetWorkingDir(CFSFolderViewCB *this, __int64 a2, unsigned int a3, char *a4)
{
  __int64 v5; // rdi
  unsigned int v7; // edx
  unsigned int v8; // r8d
  int WorkingDirAlloc; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
  v13 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v13,
    0LL);
  WorkingDirAlloc = CFSFolderViewCB::OnGetWorkingDirAlloc(this, v7, v8, &v13);
  v10 = WorkingDirAlloc;
  if ( WorkingDirAlloc < 0 )
  {
    v11 = 76LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)WorkingDirAlloc);
    goto LABEL_6;
  }
  WorkingDirAlloc = StringCchCopyW(a4, v5, (char *)v13);
  v10 = WorkingDirAlloc;
  if ( WorkingDirAlloc < 0 )
  {
    v11 = 78LL;
    goto LABEL_5;
  }
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v13);
  return v10;
}
