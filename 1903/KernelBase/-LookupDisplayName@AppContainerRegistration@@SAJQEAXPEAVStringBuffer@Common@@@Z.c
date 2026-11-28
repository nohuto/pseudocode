/*
 * XREFs of ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800079D0
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x1800078B0 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4E4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046204 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800465EC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800DD29C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___::_ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___ @ 0x1800E6964 (wil--details--ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::LookupDisplayName(
        void *const a1,
        struct Common::StringBuffer *a2,
        struct wil::CallContextInfo *a3,
        bool a4)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int16 *v8; // rax
  unsigned int v9; // edi
  int StringValue; // eax
  void *v11; // rdx
  unsigned int v12; // r8d
  _QWORD **v13; // rcx
  _QWORD *v14; // rax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-60h]
  int v19; // [rsp+20h] [rbp-60h]
  _QWORD v20[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-30h] BYREF
  int v22; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v24; // [rsp+B0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  struct _GUID *v26; // [rsp+C8h] [rbp+48h] BYREF

  if ( a1 && a2 )
  {
    v26 = 0LL;
    v20[0] = off_180107018;
    v20[1] = &v26;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v21,
      (struct wil::details::IFailureCallback *)v20,
      a3,
      a4);
    hKey = 0LL;
    v6 = AppContainerRegistration::OpenAppContainerKey(v26, a1, (struct Common::RegistryKey *)&hKey);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v6,
        v18);
LABEL_35:
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      wil::details::ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___::_ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___(v20);
    }
    else
    {
      while ( 1 )
      {
        v8 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
        if ( v8 )
        {
          v9 = 1;
          if ( *((_DWORD *)a2 + 4) )
            v9 = *((_DWORD *)a2 + 4);
        }
        else
        {
          v9 = 0;
        }
        StringValue = Common::RegistryKey::GetStringValue(
                        (Common::RegistryKey *)&hKey,
                        L"DisplayName",
                        v9,
                        &v24,
                        v8,
                        0LL);
        v7 = StringValue;
        if ( !StringValue && v24 <= v9 )
          break;
        if ( StringValue != -2147024662 && (StringValue || v24 <= v9) )
          goto LABEL_10;
        if ( v24 > 0x1FF )
        {
          v17 = 645LL;
LABEL_39:
          v7 = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL,
            v19);
LABEL_40:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x123,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v7,
            (int)"Name %ws len %u",
            L"DisplayName",
            511);
          goto LABEL_35;
        }
        v16 = Common::StringBuffer::SetCapacity(a2, v24);
        v7 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v16,
            v19);
          goto LABEL_10;
        }
      }
      if ( v24 > 0x1FF )
      {
        v17 = 639LL;
        goto LABEL_39;
      }
      v7 = Common::StringBuffer::SetLength(a2, v24);
LABEL_10:
      if ( v7 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( v22 )
      {
        if ( v22 != GetCurrentThreadId() )
          wil::details::in1diag3::Log_Hr(retaddr, v11, v12, (const char *)0x8007029CLL, v19);
        v22 = 0;
        v13 = (_QWORD **)v21[0];
        while ( 1 )
        {
          v14 = *v13;
          if ( !*v13 )
            break;
          if ( v14 == v21 )
          {
            *v13 = (_QWORD *)v21[2];
            break;
          }
          v13 = (_QWORD **)(v14 + 2);
          v21[0] = v14 + 2;
        }
      }
      v7 = 0;
    }
    if ( v7 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2F4,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7,
      (int)"LookupStringValue %ws",
      L"DisplayName");
  }
  else
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      v18);
  }
  return (unsigned int)v7;
}
