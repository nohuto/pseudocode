/*
 * XREFs of ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801E2E18
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801E36D0 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7854 (--1AutoResetEvent@Common@@QEAA@XZ.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1801E3360 (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 *     ?GetCallingProcessHandle@AdvertisingIdHelpers@@YAJPEAPEAX@Z @ 0x1801E3498 (-GetCallingProcessHandle@AdvertisingIdHelpers@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CheckMsaChildAccount(AdvertisingIdHelpers *this, bool *a2)
{
  _BYTE *v3; // rsi
  void **v4; // rdx
  int CallingProcessHandle; // eax
  unsigned __int16 *v6; // r8
  unsigned int v7; // r9d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v11; // eax
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  AdvertisingIdHelpers *v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v15);
  v3 = 0LL;
  ppv = 0LL;
  LODWORD(v13) = 0;
  CallingProcessHandle = AdvertisingIdHelpers::GetCallingProcessHandle((AdvertisingIdHelpers *)v15, v4);
  v8 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v9 = 408LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)CallingProcessHandle);
    goto LABEL_16;
  }
  if ( v15[0] )
  {
    CallingProcessHandle = AdvertisingIdHelpers::GetAppcontainerSidFromProcessHandle(v15[0], v16, v6, v7);
    v8 = CallingProcessHandle;
    if ( CallingProcessHandle < 0 )
    {
      v9 = 414LL;
      goto LABEL_6;
    }
    v3 = v16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v10 = CoCreateInstance(
          &GUID_ae0db8a9_8183_4fa1_afda_c3506921d7e3,
          0LL,
          1u,
          &GUID_31140cb5_6b64_48ff_b872_660441ce9e51,
          &ppv);
  v8 = v10;
  if ( v10 == -2147467262 || v10 == -2147221164 )
    goto LABEL_15;
  if ( v10 < 0 )
    goto LABEL_16;
  v11 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, v3, &v13);
  v8 = v11;
  if ( v11 == -2147023728 || v11 == -2147023579 )
  {
LABEL_15:
    v8 = 0;
    *(_BYTE *)this = 0;
    goto LABEL_16;
  }
  if ( v11 >= 0 )
    *(_BYTE *)this = (_DWORD)v13 == 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Common::AutoResetEvent::~AutoResetEvent((void **)v15);
  return v8;
}
