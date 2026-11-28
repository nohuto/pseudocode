/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18000D170
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        tagSIZE *pSize)
{
  unsigned int v3; // ebx
  const wchar_t *v5; // rdx
  LSTATUS v6; // eax
  tagSIZE size; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cbSize; // [rsp+60h] [rbp+18h] BYREF
  CAutoHandle<HKEY__ *> appRegKey; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  size = 0LL;
  *pSize = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&appRegKey);
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)&appRegKey,
         v5,
         0LL,
         0,
         &appRegKey._obj) < 0 )
  {
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1D9u,
      "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      -2147023728);
  }
  else
  {
    cbSize = 8;
    v6 = RegQueryValueExW(appRegKey._obj, L"PreferredLaunchViewSize", 0LL, 0LL, (LPBYTE)&size, &cbSize);
    if ( v6 )
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             0x1D2u,
             "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             v6);
    else
      *pSize = size;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&appRegKey);
  return v3;
}
