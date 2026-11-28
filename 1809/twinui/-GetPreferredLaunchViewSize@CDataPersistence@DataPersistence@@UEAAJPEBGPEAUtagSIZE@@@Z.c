/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18000F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  const unsigned __int16 *v4; // rdx
  DataPersistence::CDataPersistence *v5; // rcx
  unsigned int v6; // ebx
  unsigned __int32 v7; // eax
  int lpData; // [rsp+20h] [rbp-28h]
  unsigned int lpDataa; // [rsp+20h] [rbp-28h]
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)Data = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v6 = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(v5, v4, &hKey) < 0 )
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL,
      lpData);
  }
  else
  {
    cbData = 8;
    v7 = RegQueryValueExW(hKey, L"PreferredLaunchViewSize", 0LL, 0LL, Data, &cbData);
    if ( v7 )
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x17F,
             (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             (const char *)v7,
             lpDataa);
    else
      *a3 = *(struct tagSIZE *)Data;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v6;
}
