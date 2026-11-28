/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18003D410
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x1800195D0 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        HKEY *this,
        const unsigned __int16 *a2,
        struct IOcclusionBasedApplicationViewPosition **a3)
{
  unsigned int DWORD; // eax
  unsigned int v7; // ebx
  unsigned __int32 v9; // eax
  int v10; // eax
  struct IOcclusionBasedApplicationViewPosition *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-29h]
  unsigned int phkResulta; // [rsp+20h] [rbp-29h]
  DWORD cbData; // [rsp+30h] [rbp-19h] BYREF
  void *v18; // [rsp+38h] [rbp-11h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-1h] BYREF
  __int128 Data[3]; // [rsp+50h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v18 = 0LL;
  DWORD = SHRegGetDWORD(this[5], a2, L"Version", &v19);
  if ( !DWORD )
  {
    if ( v19 != 3 )
    {
      (*((void (__fastcall **)(HKEY *, const unsigned __int16 *))*this + 5))(this, a2);
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        232LL,
        (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)0x80070490LL);
      goto LABEL_3;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
    v9 = RegOpenKeyExW(this[5], (LPCWSTR)a2, 0, 0xF003Fu, &hKey);
    if ( v9 )
    {
      v12 = 242LL;
    }
    else
    {
      memset_0(Data, 0, 0x2CuLL);
      cbData = 44;
      v9 = RegQueryValueExW(hKey, L"PositionObject", 0LL, 0LL, (LPBYTE)Data, &cbData);
      if ( !v9 )
      {
        if ( cbData == 44 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          v10 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                  &v18,
                  Data);
          v7 = v10;
          if ( v10 >= 0 )
          {
            v11 = (struct IOcclusionBasedApplicationViewPosition *)v18;
            v18 = 0LL;
            v7 = 0;
            *a3 = v11;
LABEL_10:
            CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
            goto LABEL_3;
          }
          v14 = (unsigned int)v10;
          v13 = 254LL;
        }
        else
        {
          v7 = -2147019873;
          v13 = 252LL;
          v14 = 2147947423LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)v14);
        goto LABEL_10;
      }
      v12 = 251LL;
    }
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v12,
           (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v9,
           phkResulta);
    goto LABEL_10;
  }
  v7 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0xE2,
         (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)DWORD,
         phkResult);
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v7;
}
