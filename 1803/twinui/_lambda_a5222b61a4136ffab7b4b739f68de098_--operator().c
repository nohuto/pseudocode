/*
 * XREFs of _lambda_a5222b61a4136ffab7b4b739f68de098_::operator() @ 0x18001660C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64_::Run @ 0x180016600 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de0_ea_180016600.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_a5222b61a4136ffab7b4b739f68de098_::operator()(_QWORD *a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  __int64 Data; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v2 = RegCreateKeyExW(*(HKEY *)(*a1 + 192LL), *(LPCWSTR *)(a1[1] + 8LL), 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    Data = a1[2];
    RegSetValueExW(hKey, L"PreferredLaunchViewSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
