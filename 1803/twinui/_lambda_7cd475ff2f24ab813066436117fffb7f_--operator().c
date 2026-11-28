/*
 * XREFs of _lambda_7cd475ff2f24ab813066436117fffb7f_::operator() @ 0x18003D7EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb7f__const_&___ptr64_::Run @ 0x18003D7E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb_ea_18003D7E0.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_7cd475ff2f24ab813066436117fffb7f_::operator()(_QWORD *a1)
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
    RegSetValueExW(hKey, L"PreferredMinSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
