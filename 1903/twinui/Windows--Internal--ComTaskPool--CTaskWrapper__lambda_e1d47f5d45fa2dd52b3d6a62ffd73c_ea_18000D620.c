/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x18000D620
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const___::Run(
        __int64 a1)
{
  DataPersistence::CDataPersistence *v2; // rcx
  _SECURITY_ATTRIBUTES *v3; // [rsp+30h] [rbp-18h]
  int Data; // [rsp+50h] [rbp+8h] BYREF
  CAutoHandle<HBITMAP__ *> key; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef(&key);
  if ( DataPersistence::CDataPersistence::GetRegKey(
         v2,
         *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 8LL),
         0LL,
         0,
         (HKEY__ **)&key) >= 0 )
  {
    Data = *(_DWORD *)(a1 + 32);
    _RegSetKeyValueWithSDDL((HKEY__ *)key._obj, L"PreferredLaunchWindowingMode", 0LL, 4u, &Data, 4u, v3);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((CAutoHandle<HKEY__ *> *)&key);
}
