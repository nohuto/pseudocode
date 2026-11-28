/*
 * XREFs of ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18003D150
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  __int64 v4; // r10
  LPCWSTR v5; // rdx
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF
  struct tagSIZE Data; // [rsp+58h] [rbp+20h] BYREF

  Data = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v6 = RegOpenKeyExW(*(HKEY *)(v4 + 40), v5, 0, 0xF003Fu, &hKey);
  v7 = 0;
  if ( v6 )
  {
    v8 = 437LL;
  }
  else
  {
    cbData = 8;
    v6 = RegQueryValueExW(hKey, L"PreferredMinSize", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    if ( !v6 )
    {
      *a3 = Data;
      goto LABEL_4;
    }
    v8 = 445LL;
  }
  v7 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v8,
         (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)v6,
         phkResult);
LABEL_4:
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v7;
}
