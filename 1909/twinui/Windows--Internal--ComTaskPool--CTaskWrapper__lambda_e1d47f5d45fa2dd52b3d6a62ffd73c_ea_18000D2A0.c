/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x18000D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18007840C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const___::Run(
        __int64 a1)
{
  DataPersistence::CDataPersistence *v2; // rcx
  struct _SECURITY_ATTRIBUTES *v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+50h] [rbp+8h] BYREF
  HKEY v6; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v6);
  if ( DataPersistence::CDataPersistence::GetRegKey(
         v2,
         *(const unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 8LL),
         0LL,
         0,
         &v6) >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 32);
    _RegSetKeyValueWithSDDL(v6, L"PreferredLaunchWindowingMode", 0LL, 4u, &v5, 4u, v4);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v6);
}
