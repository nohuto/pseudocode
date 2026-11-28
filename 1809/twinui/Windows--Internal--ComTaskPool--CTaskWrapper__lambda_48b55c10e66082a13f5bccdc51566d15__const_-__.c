/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48b55c10e66082a13f5bccdc51566d15__const_&___ptr64_::Run @ 0x180024490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48b55c10e66082a13f5bccdc51566d15__const_____ptr64_::Run(
        __int64 a1)
{
  DataPersistence::CDataPersistence *v2; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( DataPersistence::CDataPersistence::GetRegKey(v2, *(const unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 8LL), &hKey) >= 0 )
  {
    Data = *(_QWORD *)(a1 + 32);
    RegSetValueExW(hKey, L"PreferredMinSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
