/*
 * XREFs of _lambda_7cd475ff2f24ab813066436117fffb7f_::operator() @ 0x18007D0FC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb7f__const_&___ptr64_::Run @ 0x18007D0F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb7f__const_-__.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 */

void __fastcall lambda_7cd475ff2f24ab813066436117fffb7f_::operator()(__int64 a1)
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
    RegSetValueExW(shkeyAppKey._obj, L"PreferredMinSize", 0, 3u, (const BYTE *)&value, 8u);
  }
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyAppKey);
}
