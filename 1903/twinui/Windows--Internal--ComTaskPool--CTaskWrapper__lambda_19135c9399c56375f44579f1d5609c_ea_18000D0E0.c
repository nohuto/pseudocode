/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x18000D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const___::Run(
        __int64 a1)
{
  DataPersistence::CDataPersistence *v2; // rcx
  CAutoHandle<HBITMAP__ *> key; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef(&key);
  if ( DataPersistence::CDataPersistence::GetRegKey(
         v2,
         *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 8LL),
         0LL,
         0,
         (HKEY__ **)&key) >= 0 )
  {
    Data = *(_QWORD *)(a1 + 32);
    RegSetValueExW((HKEY)key._obj, L"PreferredLaunchViewSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((CAutoHandle<HKEY__ *> *)&key);
}
