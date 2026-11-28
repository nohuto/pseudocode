/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18003B190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x1800097B4 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  unsigned int v4; // edi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  void *v16; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  __int128 Data[3]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( DataPersistence::CDataPersistence::GetRegKey((DataPersistence::CDataPersistence *)&hKey, v6, v7, 0, &hKey) < 0 )
  {
    v9 = -2147023728;
    v12 = 364LL;
    goto LABEL_12;
  }
  memset_0(Data, 0, 0x2CuLL);
  cbData = 44;
  v8 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, (LPBYTE)Data, &cbData);
  if ( !v8 )
  {
    if ( cbData == 44 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
              &v16,
              Data);
      v9 = v11;
      if ( v11 >= 0 )
      {
        *a4 = (struct IOcclusionBasedApplicationViewPosition *)v16;
        v16 = 0LL;
        goto LABEL_5;
      }
      v13 = (unsigned int)v11;
      v12 = 359LL;
      goto LABEL_13;
    }
    v9 = -2147019873;
    v12 = 357LL;
LABEL_12:
    v13 = v9;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v13,
      lpData);
    goto LABEL_4;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x164,
         (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)v8,
         lpData);
LABEL_4:
  v4 = v9;
LABEL_5:
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  return v4;
}
