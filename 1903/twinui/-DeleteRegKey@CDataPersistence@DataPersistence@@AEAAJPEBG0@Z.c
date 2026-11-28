/*
 * XREFs of ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801E9100
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x1801E9480 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d8_ea_1801E9480.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::DeleteRegKey(
        DataPersistence::CDataPersistence *this,
        const wchar_t *appId,
        const wchar_t *persistedStateName)
{
  wchar_t *v4; // rdx
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  CAutoHandle<HKEY__ *> applicationWindowsKey; // [rsp+40h] [rbp+8h] BYREF

  applicationWindowsKey._obj = (HKEY__ *)this;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&applicationWindowsKey);
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(
              (DataPersistence::CDataPersistence *)&applicationWindowsKey,
              v4,
              0LL,
              1,
              &applicationWindowsKey._obj) < 0 )
  {
    v6 = 0;
  }
  else
  {
    if ( *persistedStateName )
      v5 = RegDeleteKeyExW(applicationWindowsKey._obj, persistedStateName, 0xF003Fu, 0);
    else
      v5 = RegDeleteTreeW(applicationWindowsKey._obj, 0LL);
    v6 = v5;
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80070000;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&applicationWindowsKey);
  return v6;
}
