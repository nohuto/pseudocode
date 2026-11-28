/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18000CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v5; // rdx
  unsigned __int32 v6; // eax
  int lpData; // [rsp+20h] [rbp-28h]
  unsigned int lpDataa; // [rsp+20h] [rbp-28h]
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *(_QWORD *)Data = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( DataPersistence::CDataPersistence::GetRegKey((DataPersistence::CDataPersistence *)&hKey, v5, 0LL, 0, &hKey) < 0 )
  {
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D9,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL,
      lpData);
  }
  else
  {
    cbData = 8;
    v6 = RegQueryValueExW(hKey, L"PreferredLaunchViewSize", 0LL, 0LL, Data, &cbData);
    if ( v6 )
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1D2,
             (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             (const char *)v6,
             lpDataa);
    else
      *a3 = *(struct tagSIZE *)Data;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v3;
}
