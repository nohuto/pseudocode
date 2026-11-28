/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_17cd2ef18911788b467b12d4106c9df5__const_&___ptr64_::Run @ 0x18000FB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180023A08 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_17cd2ef18911788b467b12d4106c9df5__const_____ptr64_::Run(
        __int64 a1)
{
  DataPersistence::CDataPersistence *v2; // rcx
  int v4; // [rsp+40h] [rbp+8h] BYREF
  HKEY v5; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v5);
  if ( DataPersistence::CDataPersistence::GetRegKey(v2, *(const unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 8LL), &v5) >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 32);
    _RegSetKeyValue(v5, L"PreferredLaunchWindowingMode", 0LL, 4u, &v4, 4u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v5);
}
