/*
 * XREFs of ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000ED90
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x18000ECF0 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001E7BC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001ED80 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001EDEC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180045C7C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___::_ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___ @ 0x1800E8A34 (wil--details--ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___--_ThreadFailur.c)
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
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  int v16; // eax
  int v17; // [rsp+28h] [rbp-39h]
  int v18; // [rsp+28h] [rbp-39h]
  _QWORD v19[2]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-9h] BYREF
  int v21; // [rsp+70h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v23; // [rsp+C8h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+D8h] [rbp+77h] BYREF
  struct _GUID *v25; // [rsp+E0h] [rbp+7Fh] BYREF

  if ( a1 && a2 )
  {
    v19[0] = off_180109240;
    v25 = 0LL;
    v19[1] = &v25;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v20,
      (struct wil::details::IFailureCallback *)v19,
      a3,
      a4);
    hKey = 0LL;
    v6 = AppContainerRegistration::OpenAppContainerKey(v25, a1, (struct Common::RegistryKey *)&hKey);
    v7 = v6;
    if ( v6 >= 0 )
    {
      while ( 1 )
      {
        v8 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
        if ( v8 )
        {
          v9 = *((_DWORD *)a2 + 4);
          if ( !v9 )
            v9 = 1;
        }
        else
        {
          v9 = 0;
        }
        StringValue = Common::RegistryKey::GetStringValue(
                        (Common::RegistryKey *)&hKey,
                        L"DisplayName",
                        v9,
                        &v23,
                        v8,
                        0LL);
        v7 = StringValue;
        if ( StringValue )
        {
          if ( StringValue != -2147024662 )
            goto LABEL_10;
        }
        else if ( v23 <= v9 )
        {
          if ( v23 <= 0x1FF )
          {
            v7 = Common::StringBuffer::SetLength(a2, v23);
            goto LABEL_10;
          }
          v7 = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27F,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL,
            v18);
          goto LABEL_35;
        }
        if ( v23 > 0x1FF )
        {
          v7 = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x285,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL,
            v18);
          goto LABEL_35;
        }
        v16 = Common::StringBuffer::SetCapacity(a2, v23);
        v7 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v16,
            v18);
LABEL_10:
          if ( v7 >= 0 )
          {
            if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(hKey);
            if ( v21 )
            {
              if ( v21 != GetCurrentThreadId() )
                wil::details::in1diag3::Log_Hr(retaddr, v11, v12, (const char *)0x8007029CLL, v18);
              v13 = (_QWORD *)v20[0];
              v21 = 0;
              v14 = *(_QWORD **)v20[0];
              if ( *(_QWORD *)v20[0] )
              {
                while ( v14 != v20 )
                {
                  v13 = v14 + 2;
                  v20[0] = v14 + 2;
                  v14 = (_QWORD *)v14[2];
                  if ( !v14 )
                    return 0LL;
                }
                *v13 = v20[2];
              }
            }
            return 0LL;
          }
LABEL_35:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x123,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v7,
            (int)"Name %ws len %u",
            L"DisplayName",
            511);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          goto LABEL_26;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v6,
      v17);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
LABEL_26:
    wil::details::ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___::_ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___(v19);
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2F4,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v7,
        (int)"LookupStringValue %ws",
        L"DisplayName");
      return (unsigned int)v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      v17);
    return 2147942487LL;
  }
}
