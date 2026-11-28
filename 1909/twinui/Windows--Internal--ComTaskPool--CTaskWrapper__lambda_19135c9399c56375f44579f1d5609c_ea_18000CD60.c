/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x18000CD60
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const___::Run(
        __int64 a1)
{
  DataPersistence::CDataPersistence *v2; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( DataPersistence::CDataPersistence::GetRegKey(
         v2,
         *(const unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 8LL),
         0LL,
         0,
         &hKey) >= 0 )
  {
    Data = *(_QWORD *)(a1 + 32);
    RegSetValueExW(hKey, L"PreferredLaunchViewSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
