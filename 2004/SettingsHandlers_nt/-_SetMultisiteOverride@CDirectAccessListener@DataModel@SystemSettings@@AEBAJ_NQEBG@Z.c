/*
 * XREFs of ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800A832C
 * Callers:
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18009A990 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800A85FC (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
        SystemSettings::DataModel::CDirectAccessListener *this,
        char a2,
        const OLECHAR *a3)
{
  int WmiService; // edi
  struct IWbemServices *v6; // rbx
  struct IWbemServices *v7; // rsi
  const OLECHAR *v8; // rcx
  struct IWbemServices *v9; // r14
  SystemSettings::DataModel::CDirectAccessListener *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+58h] [rbp-19h] BYREF
  struct IWbemServices *v15[4]; // [rsp+60h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+Fh] BYREF
  SystemSettings::DataModel::CDirectAccessListener *v17; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v18; // [rsp+F0h] [rbp+7Fh] BYREF

  v17 = this;
  v15[1] = (struct IWbemServices *)-2LL;
  v15[0] = 0LL;
  WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, v15);
  v6 = v15[0];
  if ( WmiService < 0 )
    goto LABEL_27;
  v7 = (struct IWbemServices *)SysAllocString(L"MSFT_DASiteTableEntry");
  v15[2] = v7;
  if ( !v7 )
    WmiService = -2147024882;
  if ( WmiService >= 0 )
  {
    v14 = 0LL;
    WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, struct IWbemServices *, _QWORD, _QWORD, __int64 *, _QWORD))v6->lpVtbl->GetObjectA)(
                   v6,
                   v7,
                   0LL,
                   0LL,
                   &v14,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_23:
      v12 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_25;
    }
    v8 = (const OLECHAR *)L"Disable";
    if ( a2 )
      v8 = L"Enable";
    v9 = (struct IWbemServices *)SysAllocString(v8);
    v15[3] = v9;
    if ( !v9 )
      WmiService = -2147024882;
    if ( WmiService < 0 )
    {
LABEL_21:
      if ( v9 )
        SysFreeString((BSTR)v9);
      goto LABEL_23;
    }
    v18 = 0LL;
    WmiService = (*(__int64 (__fastcall **)(__int64, struct IWbemServices *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v14 + 152LL))(
                   v14,
                   v9,
                   0LL,
                   &v18,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_19:
      v11 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      goto LABEL_21;
    }
    v17 = 0LL;
    if ( a2 )
    {
      WmiService = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::DataModel::CDirectAccessListener **))(*(_QWORD *)v18 + 120LL))(
                     v18,
                     0LL,
                     &v17);
      if ( WmiService < 0 )
      {
LABEL_17:
        v10 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessListener *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        goto LABEL_19;
      }
      VariantInit(&pvarg);
      pvarg.vt = 8;
      pvarg.llVal = (LONGLONG)SysAllocString(a3);
      WmiService = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDirectAccessListener *, const wchar_t *, _QWORD, VARIANTARG *, _DWORD))(*(_QWORD *)v17 + 40LL))(
                     v17,
                     L"EntryPointName",
                     0LL,
                     &pvarg,
                     0);
      VariantClear(&pvarg);
    }
    if ( WmiService >= 0 )
      WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, struct IWbemServices *, struct IWbemServices *, _QWORD, _QWORD, SystemSettings::DataModel::CDirectAccessListener *, _QWORD, _QWORD))v6->lpVtbl->ExecMethod)(
                     v6,
                     v7,
                     v9,
                     0LL,
                     0LL,
                     v17,
                     0LL,
                     0LL);
    goto LABEL_17;
  }
LABEL_25:
  if ( v7 )
    SysFreeString((BSTR)v7);
LABEL_27:
  if ( v6 )
    ((void (__fastcall *)(struct IWbemServices *))v6->lpVtbl->Release)(v6);
  return (unsigned int)WmiService;
}
