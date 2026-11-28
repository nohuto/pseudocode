/*
 * XREFs of ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801E7CA0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x1801E7FD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d8_ea_1801E7FD0.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::DeleteRegKey(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const WCHAR *a3)
{
  const WCHAR *v4; // rdx
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = (HKEY)this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( (int)DataPersistence::CDataPersistence::GetRegKey((DataPersistence::CDataPersistence *)&hKey, v4, 0LL, 1, &hKey) < 0 )
  {
    v6 = 0;
  }
  else
  {
    if ( *a3 )
      v5 = RegDeleteKeyExW(hKey, a3, 0xF003Fu, 0);
    else
      v5 = RegDeleteTreeW(hKey, 0LL);
    v6 = v5;
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80070000;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v6;
}
