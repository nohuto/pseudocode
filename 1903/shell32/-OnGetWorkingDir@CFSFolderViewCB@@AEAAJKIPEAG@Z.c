/*
 * XREFs of ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x18042BE38
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18002BD60 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWorkingDir(CFSFolderViewCB *this, __int64 a2, unsigned int a3, char *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *((_QWORD *)this + 10);
  pv = 0LL;
  v6 = a3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v4 + 112LL))(v4, 0LL, 1LL, &pv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW(a4, v6, (char *)pv);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_6;
    v9 = 76LL;
  }
  else
  {
    v9 = 75LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\fstree.cpp",
    (const char *)(unsigned int)v7);
LABEL_6:
  if ( pv )
    CoTaskMemFree(pv);
  return v8;
}
