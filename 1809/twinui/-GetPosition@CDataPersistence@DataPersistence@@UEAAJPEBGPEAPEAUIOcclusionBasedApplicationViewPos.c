/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180024510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18000BA44 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct IOcclusionBasedApplicationViewPosition **a3)
{
  unsigned int v3; // edi
  const unsigned __int16 *v5; // rdx
  DataPersistence::CDataPersistence *v6; // rcx
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  __int128 Data[3]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = 0;
  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( DataPersistence::CDataPersistence::GetRegKey(v6, v5, &hKey) < 0 )
  {
    v8 = -2147023728;
    v11 = 285LL;
    goto LABEL_12;
  }
  memset_0(Data, 0, 0x2CuLL);
  cbData = 44;
  v7 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, (LPBYTE)Data, &cbData);
  if ( !v7 )
  {
    if ( cbData == 44 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
              &v15,
              Data);
      v8 = v10;
      if ( v10 >= 0 )
      {
        *a3 = (struct IOcclusionBasedApplicationViewPosition *)v15;
        v15 = 0LL;
        goto LABEL_5;
      }
      v12 = (unsigned int)v10;
      v11 = 280LL;
      goto LABEL_13;
    }
    v8 = -2147019873;
    v11 = 278LL;
LABEL_12:
    v12 = v8;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v12,
      lpData);
    goto LABEL_4;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x115,
         (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)v7,
         lpData);
LABEL_4:
  v3 = v8;
LABEL_5:
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
  return v3;
}
