/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180055C10
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        PREFERRED_LAUNCH_WINDOWING_MODE *pMode)
{
  unsigned int v3; // ebx
  const wchar_t *v5; // rdx
  LSTATUS ValueW; // eax
  bool v7; // sf
  CAutoHandle<HKEY__ *> appRegKey; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  unsigned int dwValue; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  *pMode = PLWM_Auto;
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
      0x1A8u,
      "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      -2147023728);
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(appRegKey._obj, L"PreferredLaunchWindowingMode", 0LL, 0x10u, 0LL, &dwValue, &pcbData);
    v7 = ValueW < 0;
    if ( ValueW > 0 )
      v7 = 1;
    if ( !v7 )
      *pMode = dwValue;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&appRegKey);
  return v3;
}
