/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x18036E460
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x18036B600 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801535BC (WPP_SF_.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        struct IAvailableMiracastDeviceEnumeratorListener *a2)
{
  struct IAvailableMiracastDeviceEnumeratorListener *v4; // rax
  _QWORD *v5; // rsi
  HRESULT Instance; // edi
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-248h] BYREF
  __int64 v10; // [rsp+38h] [rbp-240h]
  int v11; // [rsp+40h] [rbp-238h]
  _DWORD v12[136]; // [rsp+50h] [rbp-228h] BYREF
  struct IAvailableMiracastDeviceEnumeratorListener *v13; // [rsp+280h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  v4 = (struct IAvailableMiracastDeviceEnumeratorListener *)*((_QWORD *)this + 13);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAvailableMiracastDeviceEnumeratorListener *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IAvailableMiracastDeviceEnumeratorListener *)*((_QWORD *)this + 13);
    }
    v13 = v4;
    *((_QWORD *)this + 13) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  v5 = (_QWORD *)((char *)this + 112);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)this + 14);
  if ( Instance < 0 )
    goto LABEL_12;
  v7 = *v5;
  v12[2] = 0;
  v11 = 0;
  v10 = 0LL;
  v12[0] = 1;
  v12[1] = 7;
  v9 = 1;
  Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)v7 + 24LL))(v7, v12, &v9);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v5 + 40LL))(
                     *v5,
                     (char *)this + 8,
                     (char *)this + 124),
        *((_BYTE *)this + 128) = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)Instance;
}
