/*
 * XREFs of ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803FD478
 * Callers:
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1803BE5D0 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD608 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetActiveWindowForCallingThread(CallerIdentity *this, HWND *a2)
{
  CallerIdentity *v3; // rcx
  void **v4; // r8
  int CoreApplicationForCallingProcess; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  HRESULT CallerTID; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  struct _GUID v17; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  DWORD dwTID; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+58h] [rbp+28h] BYREF
  __int64 v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&v17.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v3, &v17, v4);
  v6 = CoreApplicationForCallingProcess;
  if ( CoreApplicationForCallingProcess < 0 )
  {
    v7 = (unsigned int)CoreApplicationForCallingProcess;
    v8 = 116LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v7);
    goto LABEL_20;
  }
  CallerTID = CoGetCallerTID(&dwTID);
  v6 = CallerTID;
  if ( CallerTID < 0 )
  {
    v7 = (unsigned int)CallerTID;
    v8 = 119LL;
    goto LABEL_19;
  }
  if ( dwTID - 1 > 0xFFFFFFFD )
  {
    v6 = -2147023728;
    v8 = 124LL;
    v7 = 2147943568LL;
    goto LABEL_19;
  }
  v22 = 0LL;
  v10 = *(_QWORD *)&v17.Data1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 72LL))(v10, dwTID, &v22);
  v6 = v11;
  if ( v11 >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v12 = (**v22)(v22, &GUID_8b09dcbb_1381_4067_8751_faebf8a056f1, &v21);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 64LL))(v21, &v20);
      v6 = v15;
      if ( v15 >= 0 )
      {
        if ( v20 )
        {
          *(_QWORD *)this = v20;
          v6 = 0;
          goto LABEL_16;
        }
        v6 = -2147023728;
        v14 = 139LL;
        v13 = 2147943568LL;
      }
      else
      {
        v13 = (unsigned int)v15;
        v14 = 134LL;
      }
    }
    else
    {
      v13 = (unsigned int)v12;
      v14 = 131LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v13);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x80,
    (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
    (const char *)(unsigned int)v11);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v6;
}
