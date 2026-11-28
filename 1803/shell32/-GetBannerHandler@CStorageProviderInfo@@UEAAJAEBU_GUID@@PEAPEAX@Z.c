/*
 * XREFs of ?GetBannerHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x18036EB78 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 */

__int64 __fastcall CStorageProviderInfo::GetBannerHandler(
        CStorageProviderInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v3; // rcx
  __int64 v4; // rax
  int InstanceBannerHandler; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = (const struct _GUID *)((char *)this + 176);
  v4 = *(_QWORD *)&v3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    InstanceBannerHandler = -2147023728;
    v6 = 238LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)InstanceBannerHandler);
    return (unsigned int)InstanceBannerHandler;
  }
  InstanceBannerHandler = anonymous_namespace_::CreateInstanceBannerHandler(v3, (__int64)a2, a3);
  if ( InstanceBannerHandler < 0 )
  {
    v6 = 239LL;
    goto LABEL_5;
  }
  return 0LL;
}
