/*
 * XREFs of ?HasDependents@CbsFeature@@QEBA_NXZ @ 0x180059D9C
 * Callers:
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800594E0 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CbsFeature::HasDependents(CbsFeature *this)
{
  _QWORD *v1; // rdi
  __int64 (__fastcall **v2)(_QWORD *, _QWORD, int *, int *, __int64); // rbx
  int v3; // eax
  bool v4; // bl
  __int64 v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  pv = 0LL;
  v1 = *(_QWORD **)this;
  v2 = (__int64 (__fastcall **)(_QWORD *, _QWORD, int *, int *, __int64))(**(_QWORD **)this + 160LL);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  v3 = (*v2)(v1, 0LL, &v8, &v9, v6);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      121LL,
      (__int64)"internal\\onecoreshell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = v9 != (v8 == 1);
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
