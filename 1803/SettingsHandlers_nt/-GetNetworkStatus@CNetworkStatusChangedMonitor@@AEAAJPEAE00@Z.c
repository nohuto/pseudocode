/*
 * XREFs of ?GetNetworkStatus@CNetworkStatusChangedMonitor@@AEAAJPEAE00@Z @ 0x18005396C
 * Callers:
 *     ?Invoke@CNetworkStatusChangedMonitor@@EEAAJPEAUIInspectable@@@Z @ 0x180053B10 (-Invoke@CNetworkStatusChangedMonitor@@EEAAJPEAUIInspectable@@@Z.c)
 *     ?RuntimeClassInitialize@CNetworkStatusChangedMonitor@@QEAAJXZ @ 0x180053CD4 (-RuntimeClassInitialize@CNetworkStatusChangedMonitor@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180076F58 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNetworkStatusChangedMonitor::GetNetworkStatus(
        CNetworkStatusChangedMonitor *this,
        bool *a2,
        unsigned __int8 *a3,
        bool *a4)
{
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]
  int v17; // [rsp+70h] [rbp+38h] BYREF
  int v18; // [rsp+78h] [rbp+40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+48h] BYREF
  __int64 v20; // [rsp+88h] [rbp+50h] BYREF

  *a2 = 1;
  *a3 = 0;
  *a4 = 0;
  v8 = *((_QWORD *)this + 2);
  if ( !v8 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
    v8 = *((_QWORD *)this + 2);
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( !v20 )
    {
      *a2 = 0;
LABEL_18:
      v10 = 0;
      goto LABEL_19;
    }
    v17 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 90LL;
      goto LABEL_9;
    }
    *a2 = v17 == 3;
    v19 = 0LL;
    v12 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 72LL))(v12, &v19);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v19 + 56LL))(v19, a3);
      v10 = v13;
      if ( v13 >= 0 )
      {
        v18 = 0;
        v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v18);
        v10 = v13;
        if ( v13 >= 0 )
        {
          *a4 = (unsigned int)(v18 - 2) <= 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          goto LABEL_18;
        }
        v14 = 99LL;
      }
      else
      {
        v14 = 96LL;
      }
    }
    else
    {
      v14 = 94LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
      (const char *)(unsigned int)v13,
      -2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_19;
  }
  v11 = 81LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
    (const char *)(unsigned int)v9,
    -2);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v10;
}
