/*
 * XREFs of _lambda_aab45e7a2601076547739f3cd6cc28c9_::operator() @ 0x180010790
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28c9__const_&___ptr64_::Run @ 0x180010780 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28_ea_180010780.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_aab45e7a2601076547739f3cd6cc28c9_::operator()(__int64 a1)
{
  __int64 result; // rax
  LSTATUS v3; // eax
  HKEY hKey; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v5[44]; // [rsp+38h] [rbp-41h] BYREF
  __int128 v6; // [rsp+68h] [rbp-11h] BYREF
  __int64 v7; // [rsp+78h] [rbp-1h]
  __m128i v8; // [rsp+80h] [rbp+7h]
  BYTE Data[16]; // [rsp+90h] [rbp+17h] BYREF
  __int128 v10; // [rsp+A0h] [rbp+27h]
  __int64 v11; // [rsp+B0h] [rbp+37h]
  int v12; // [rsp+B8h] [rbp+3Fh]

  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16), &v6);
  if ( (int)result >= 0 )
  {
    memset_0(v5, 0, sizeof(v5));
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
           *(DataPersistence::CDataPersistence **)(a1 + 8),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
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
