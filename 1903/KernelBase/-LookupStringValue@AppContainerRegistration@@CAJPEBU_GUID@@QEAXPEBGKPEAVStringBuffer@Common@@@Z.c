/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18000B3D0
 * Callers:
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4E4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004613C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        struct _GUID *a1,
        void *const a2,
        struct wil::CallContextInfo *a3,
        BOOL a4,
        struct Common::StringBuffer *a5)
{
  int v8; // eax
  unsigned int StringValue; // ebx
  void *v10; // rdx
  unsigned int v11; // r8d
  _QWORD **v12; // rax
  _QWORD *v13; // rcx
  int v15; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct _GUID *v21; // [rsp+90h] [rbp+10h] BYREF

  v21 = a1;
  v17[0] = off_180107018;
  v17[1] = &v21;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)v17,
    a3,
    a4);
  hKey = 0LL;
  v8 = AppContainerRegistration::OpenAppContainerKey(v21, a2, (struct Common::RegistryKey *)&hKey);
  StringValue = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    (const unsigned __int16 *)a3,
                    a4,
                    a5,
                    0LL);
    if ( (StringValue & 0x80000000) != 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x123,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)StringValue,
        (int)"Name %ws len %u",
        (const char *)a3);
    else
      StringValue = 0;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v19 )
  {
    if ( v19 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v10, v11, (const char *)0x8007029CLL, v15);
    v19 = 0;
    v12 = (_QWORD **)v18[0];
    while ( 1 )
    {
      v13 = *v12;
      if ( !*v12 )
        break;
      if ( v13 == v18 )
      {
        *v12 = (_QWORD *)v18[2];
        return StringValue;
      }
      v12 = (_QWORD **)(v13 + 2);
      v18[0] = v13 + 2;
    }
  }
  return StringValue;
}
