/*
 * XREFs of ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000B1DC
 * Callers:
 *     AppContainerLookupMoniker @ 0x18000B150 (AppContainerLookupMoniker.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF64 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4D4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEB4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFD0 (GetCurrentThreadId.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046248 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800465C0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004662C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAA00 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800DCA7C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___::_ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___ @ 0x1800E6304 (wil--details--ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::LookupMoniker(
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
  _QWORD v19[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp-30h] BYREF
  int v21; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v23; // [rsp+B0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  struct _GUID *v25; // [rsp+C8h] [rbp+48h] BYREF

  if ( a1 && a2 )
  {
    v25 = 0LL;
    v19[0] = off_180107018;
    v19[1] = &v25;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v20,
      (struct wil::details::IFailureCallback *)v19,
      a3,
      a4);
    hKey = 0LL;
    v6 = AppContainerRegistration::OpenAppContainerKey(v25, a1, (struct Common::RegistryKey *)&hKey);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v6);
LABEL_33:
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      wil::details::ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___::_ThreadFailureCallbackFn__lambda_e5ff25e01e0041ec71627f397b1b62de___(v19);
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
        StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, L"Moniker", v9, &v23, v8, 0LL);
        v7 = StringValue;
        if ( !StringValue && v23 <= v9 )
          break;
        if ( StringValue != -2147024662 && (StringValue || v23 <= v9) )
          goto LABEL_10;
        if ( v23 > 0x40 )
        {
          v17 = 645LL;
LABEL_39:
          v7 = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL);
LABEL_40:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x123,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v7,
            (int)"Name %ws len %u",
            L"Moniker",
            64);
          goto LABEL_33;
        }
        v16 = Common::StringBuffer::SetCapacity(a2, v23);
        v7 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v16);
          goto LABEL_10;
        }
      }
      if ( v23 > 0x40 )
      {
        v17 = 639LL;
        goto LABEL_39;
      }
      v7 = Common::StringBuffer::SetLength(a2, v23);
LABEL_10:
      if ( v7 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( v21 )
      {
        if ( v21 != GetCurrentThreadId() )
          wil::details::in1diag3::Log_Hr(retaddr, v11, v12, (const char *)0x8007029CLL, v18);
        v21 = 0;
        v13 = (_QWORD **)v20[0];
        while ( 1 )
        {
          v14 = *v13;
          if ( !*v13 )
            break;
          if ( v14 == v20 )
          {
            *v13 = (_QWORD *)v20[2];
            break;
          }
          v13 = (_QWORD **)(v14 + 2);
          v20[0] = v14 + 2;
        }
      }
      v7 = 0;
    }
    if ( v7 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2FF,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7,
      (int)"LookupStringValue %ws",
      L"Moniker");
  }
  else
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FD,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)v7;
}
