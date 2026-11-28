/*
 * XREFs of ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180090180
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x18008F4D0 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180011834 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003DADC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003DDA0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003DE10 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x18010B5BC (--1RegistryKey@Common@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___ @ 0x1801133AC (wil--details--ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::LookupDisplayName(
        void *const a1,
        struct Common::StringBuffer *this,
        struct wil::CallContextInfo *a3)
{
  int v5; // eax
  int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned int v8; // edi
  int StringValue; // eax
  void *v10; // rdx
  unsigned int v11; // r8d
  _QWORD **v12; // rcx
  _QWORD *v13; // rax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  _QWORD v18[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v22; // [rsp+B0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  struct _GUID *v24; // [rsp+C8h] [rbp+48h] BYREF

  if ( a1 && this )
  {
    v24 = 0LL;
    v18[0] = off_180134078;
    v18[1] = &v24;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v19,
      (struct wil::details::IFailureCallback *)v18,
      a3);
    hKey = 0LL;
    v5 = AppContainerRegistration::OpenAppContainerKey(v24, a1, (struct Common::RegistryKey *)&hKey);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v5);
LABEL_35:
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___(v18);
    }
    else
    {
      while ( 1 )
      {
        v7 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v7 )
        {
          v8 = 1;
          if ( *((_DWORD *)this + 4) )
            v8 = *((_DWORD *)this + 4);
        }
        else
        {
          v8 = 0;
        }
        StringValue = Common::RegistryKey::GetStringValue(&hKey, L"DisplayName", v8, &v22, v7, 0LL);
        v6 = StringValue;
        if ( !StringValue && v22 <= v8 )
          break;
        if ( StringValue != -2147024662 && (StringValue || v22 <= v8) )
          goto LABEL_10;
        if ( v22 > 0x1FF )
        {
          v16 = 641LL;
LABEL_39:
          v6 = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL);
LABEL_40:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x123,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v6,
            (int)"Name %ws len %u",
            L"DisplayName",
            511);
          goto LABEL_35;
        }
        v15 = Common::StringBuffer::SetCapacity(this, v22);
        v6 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x282,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_10;
        }
      }
      if ( v22 > 0x1FF )
      {
        v16 = 635LL;
        goto LABEL_39;
      }
      v6 = Common::StringBuffer::SetLength(this, v22);
LABEL_10:
      if ( v6 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( v20 )
      {
        if ( v20 != GetCurrentThreadId() )
          wil::details::in1diag3::Log_Hr(retaddr, v10, v11, (const char *)0x8007029CLL, v17);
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
            break;
          }
          v12 = (_QWORD **)(v13 + 2);
          v19[0] = v13 + 2;
        }
      }
      v6 = 0;
    }
    if ( v6 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2F4,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v6,
      (int)"LookupStringValue %ws",
      L"DisplayName");
  }
  else
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)v6;
}
