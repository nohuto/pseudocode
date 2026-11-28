/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800DACEC
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800917F8 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

void __fastcall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  _BYTE *v2; // r15
  unsigned int v3; // ebp
  _QWORD *v4; // r14
  PiiSafeKnownFolderList *v5; // rsi
  __int64 v6; // rdi
  HRESULT v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = &unk_1805F93E0;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 96);
  v5 = this;
  do
  {
    v6 = 8LL * (int)v3;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)((char *)this + v6 + 96),
      0LL);
    v7 = SHGetKnownFolderPath(
           (const KNOWNFOLDERID *const)((char *)&unk_1805F93D0 + 20 * (int)v3),
           0x4100u,
           0LL,
           (PWSTR *)((char *)this + v6 + 96));
    if ( v7 != -2147024809 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x175,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\piisafeshellitemparsingname.h",
          (const char *)(unsigned int)v7);
      else
        *(_QWORD *)v5 = *v4;
    }
    ++v3;
    *((_BYTE *)v5 + 8) = *v2;
    ++v4;
    v5 = (PiiSafeKnownFolderList *)((char *)v5 + 16);
    v2 += 20;
  }
  while ( v3 < 6 );
}
