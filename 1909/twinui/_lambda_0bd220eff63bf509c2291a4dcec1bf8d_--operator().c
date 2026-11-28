/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18000A470
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::Run @ 0x18000A460 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_18000A460.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()(__int64 a1)
{
  __int64 result; // rax
  LSTATUS v3; // eax
  HKEY hKey; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v5[44]; // [rsp+38h] [rbp-41h]
  __int128 v6; // [rsp+68h] [rbp-11h] BYREF
  __int64 v7; // [rsp+78h] [rbp-1h]
  __m128i v8; // [rsp+80h] [rbp+7h]
  BYTE Data[16]; // [rsp+90h] [rbp+17h] BYREF
  __int128 v10; // [rsp+A0h] [rbp+27h]
  __int64 v11; // [rsp+B0h] [rbp+37h]
  int v12; // [rsp+B8h] [rbp+3Fh]

  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 72LL))(*(_QWORD *)(a1 + 24), &v6);
  if ( (int)result >= 0 )
  {
    *(_OWORD *)&v5[4] = v6;
    *(__m128i *)&v5[28] = v8;
    *(_QWORD *)&v5[20] = v7;
    *(_DWORD *)v5 = 44;
    *(_OWORD *)Data = *(_OWORD *)v5;
    v10 = *(_OWORD *)&v5[16];
    v11 = *(__int64 *)((char *)v8.m128i_i64 + 4);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12));
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
    if ( DataPersistence::CDataPersistence::GetRegKey(
           *(DataPersistence::CDataPersistence **)(a1 + 16),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8LL),
           0,
           &hKey) >= 0 )
    {
      v3 = RegSetValueExW(hKey, L"Positions", 0, 3u, Data, 0x2Cu);
      if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147023728 )
        RegDeleteKeyW(hKey, L"Positions");
    }
    return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return result;
}
