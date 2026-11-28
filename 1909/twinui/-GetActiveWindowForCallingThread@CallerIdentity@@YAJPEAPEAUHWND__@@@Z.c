/*
 * XREFs of ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800CC210
 * Callers:
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800BC524 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9868 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetActiveWindowForCallingThread(CallerIdentity *this, HWND *a2)
{
  const struct _GUID *v3; // rax
  CallerIdentity *v4; // rcx
  void **v5; // r8
  int CoreApplicationForCallingProcess; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT CallerTID; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  DWORD dwTID; // [rsp+50h] [rbp+20h] BYREF
  int v22; // [rsp+58h] [rbp+28h] BYREF
  __int64 v23; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  *(_QWORD *)this = 0LL;
  v19 = 0LL;
  v3 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64 *, HWND *))&IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate>>.Data1)(
                               &v19,
                               a2);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v4, v3, v5);
  v7 = CoreApplicationForCallingProcess;
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CallerTID = CoGetCallerTID(&dwTID);
    v7 = CallerTID;
    if ( CallerTID < 0 )
    {
      v8 = (unsigned int)CallerTID;
      v9 = 114LL;
      goto LABEL_19;
    }
    if ( dwTID - 1 > 0xFFFFFFFD )
    {
      v7 = -2147023728;
      v9 = 119LL;
      v8 = 2147943568LL;
      goto LABEL_19;
    }
    v24 = 0LL;
    v11 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, dwTID, &v24);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
        (const char *)(unsigned int)v12);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_20;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v13 = (**v24)(v24, &GUID_8b09dcbb_1381_4067_8751_faebf8a056f1, &v23);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 64LL))(v23, &v22);
      v7 = v16;
      if ( v16 >= 0 )
      {
        if ( v22 )
        {
          *(_QWORD *)this = v22;
          v7 = 0;
          goto LABEL_16;
        }
        v7 = -2147023728;
        v15 = 134LL;
        v14 = 2147943568LL;
      }
      else
      {
        v14 = (unsigned int)v16;
        v15 = 129LL;
      }
    }
    else
    {
      v14 = (unsigned int)v13;
      v15 = 126LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v14);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_17;
  }
  v8 = (unsigned int)CoreApplicationForCallingProcess;
  v9 = 111LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
    (const char *)v8);
LABEL_20:
  v17 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v7;
}
