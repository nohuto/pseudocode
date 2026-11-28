/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180045B68
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001E6F4 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180045C7C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  int v16; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-28h] BYREF
  int v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct _GUID *v22; // [rsp+90h] [rbp+10h] BYREF

  v22 = a1;
  v18[0] = off_180109240;
  v18[1] = &v22;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)v18,
    a3,
    a4);
  hKey = 0LL;
  v8 = AppContainerRegistration::OpenAppContainerKey(v22, a2, (struct Common::RegistryKey *)&hKey);
  StringValue = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8,
      v15);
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
  if ( v20 )
  {
    if ( v20 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v10, v11, (const char *)0x8007029CLL, v16);
    v20 = 0;
    v12 = (_QWORD **)v19[0];
    while ( 1 )
    {
      v13 = *v12;
      if ( !*v12 )
        break;
      if ( v13 == v19 )
      {
        *v12 = (_QWORD *)v19[2];
        return StringValue;
      }
      v12 = (_QWORD **)(v13 + 2);
      v19[0] = v13 + 2;
    }
  }
  return StringValue;
}
