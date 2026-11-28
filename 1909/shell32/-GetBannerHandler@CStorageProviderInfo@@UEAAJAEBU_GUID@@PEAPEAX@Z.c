/*
 * XREFs of ?GetBannerHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D6E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x1803D6A94 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 */

__int64 __fastcall CStorageProviderInfo::GetBannerHandler(
        CStorageProviderInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  struct _GUID *v3; // rcx
  __int64 v4; // rax
  int InstanceBannerHandler; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = (struct _GUID *)((char *)this + 176);
  v4 = *(_QWORD *)&v3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
    return 2147943568LL;
  InstanceBannerHandler = anonymous_namespace_::CreateInstanceBannerHandler(v3, (__int64)a2, a3);
  v7 = InstanceBannerHandler;
  if ( InstanceBannerHandler >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEF,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)InstanceBannerHandler);
  return v7;
}
