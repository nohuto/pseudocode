/*
 * XREFs of _lambda_a5222b61a4136ffab7b4b739f68de098_::operator() @ 0x1802293A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64_::Run @ 0x180229B00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de0_ea_180229B00.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 */

void __fastcall lambda_a5222b61a4136ffab7b4b739f68de098_::operator()(__int64 a1)
{
  LSTATUS Key; // eax
  bool v3; // sf
  CAutoHandle<HKEY__ *> shkeyAppKey; // [rsp+60h] [rbp+8h] BYREF
  tagSIZE value; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyAppKey);
  Key = RegCreateKeyExW(
          *(HKEY *)(*(_QWORD *)a1 + 200LL),
          *(LPCWSTR *)(*(_QWORD *)(a1 + 8) + 8LL),
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &shkeyAppKey._obj,
          0LL);
  v3 = Key < 0;
  if ( Key > 0 )
    v3 = 1;
  if ( !v3 )
  {
    value = *(tagSIZE *)(a1 + 16);
    RegSetValueExW(shkeyAppKey._obj, L"PreferredLaunchViewSize", 0, 3u, (const BYTE *)&value, 8u);
  }
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyAppKey);
}
