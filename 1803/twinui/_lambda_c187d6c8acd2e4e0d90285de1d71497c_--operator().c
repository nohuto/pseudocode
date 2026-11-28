/*
 * XREFs of _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x180016284
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_::Run @ 0x180016200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d7149_ea_180016200.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator()(__int64 a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  int v4; // eax
  bool v5; // sf
  __int64 v6; // rax
  bool v7; // sf
  int v9; // [rsp+50h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v11[44]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v12; // [rsp+90h] [rbp-9h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+7h]
  __m128i v14; // [rsp+A8h] [rbp+Fh]
  BYTE Data[16]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int128 v16; // [rsp+C8h] [rbp+2Fh]
  __int64 v17; // [rsp+D8h] [rbp+3Fh]
  int v18; // [rsp+E0h] [rbp+47h]

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v2 = RegCreateKeyExW(
         *(HKEY *)(*(_QWORD *)a1 + 184LL),
         *(LPCWSTR *)(*(_QWORD *)(a1 + 8) + 8LL),
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         0LL);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3
    && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16), &v12) >= 0 )
  {
    memset_0(v11, 0, sizeof(v11));
    *(_OWORD *)&v11[4] = v12;
    *(__m128i *)&v11[28] = v14;
    *(_QWORD *)&v11[20] = v13;
    *(_DWORD *)v11 = 44;
    *(_OWORD *)Data = *(_OWORD *)v11;
    v16 = *(_OWORD *)&v11[16];
    v17 = *(__int64 *)((char *)v14.m128i_i64 + 4);
    v18 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 12));
    v4 = RegSetValueExW(hKey, L"PositionObject", 0, 3u, Data, 0x2Cu);
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      v4 = (unsigned __int16)v4 | 0x80070000;
      v5 = v4 < 0;
    }
    if ( v5 )
      goto LABEL_12;
    v6 = *(_QWORD *)(a1 + 8);
    v9 = 3;
    v4 = _RegSetKeyValue(
           *(HKEY *)(*(_QWORD *)a1 + 184LL),
           *(const unsigned __int16 **)(v6 + 8),
           L"Version",
           4u,
           &v9,
           4u);
    v7 = v4 < 0;
    if ( v4 > 0 )
    {
      v4 = (unsigned __int16)v4 | 0x80070000;
      v7 = v4 < 0;
    }
    if ( v7 )
    {
LABEL_12:
      if ( v4 != -2147023728 )
        RegDeleteKeyW(*(HKEY *)(*(_QWORD *)a1 + 184LL), *(LPCWSTR *)(*(_QWORD *)(a1 + 8) + 8LL));
    }
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
