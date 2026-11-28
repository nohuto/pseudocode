/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800554D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180009F44 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        const wchar_t *pszPersistingStateName,
        IOcclusionBasedApplicationViewPosition **ppPosition)
{
  unsigned int v4; // edi
  const wchar_t *v6; // rdx
  const wchar_t *v7; // r8
  LSTATUS v8; // eax
  HRESULT v9; // ebx
  int v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // r9d
  unsigned int cbSize; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPosition; // [rsp+38h] [rbp-48h] BYREF
  CAutoHandle<HKEY__ *> appRegKey; // [rsp+40h] [rbp-40h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  *ppPosition = 0LL;
  spPosition.ptr_ = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&appRegKey);
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)&appRegKey,
         v6,
         v7,
         0,
         &appRegKey._obj) < 0 )
  {
    v9 = -2147023728;
    v12 = 364;
    goto LABEL_12;
  }
  memset_0(&windowPlacement, 0, sizeof(windowPlacement));
  cbSize = 44;
  v8 = RegQueryValueExW(appRegKey._obj, L"Positions", 0LL, 0LL, (LPBYTE)&windowPlacement, &cbSize);
  if ( !v8 )
  {
    if ( cbSize == 44 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPosition);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
              &spPosition.ptr_,
              &windowPlacement);
      v9 = v11;
      if ( v11 >= 0 )
      {
        *ppPosition = spPosition.ptr_;
        spPosition.ptr_ = 0LL;
        goto LABEL_5;
      }
      v13 = v11;
      v12 = 359;
      goto LABEL_13;
    }
    v9 = -2147019873;
    v12 = 357;
LABEL_12:
    v13 = v9;
LABEL_13:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp", v13);
    goto LABEL_4;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         0x164u,
         "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         v8);
LABEL_4:
  v4 = v9;
LABEL_5:
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&appRegKey);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPosition);
  return v4;
}
