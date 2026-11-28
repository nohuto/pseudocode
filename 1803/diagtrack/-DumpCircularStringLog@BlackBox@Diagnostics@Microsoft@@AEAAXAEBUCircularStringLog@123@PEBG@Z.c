/*
 * XREFs of ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@PEBG@Z @ 0x1800A47E0
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A46F0 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(
        Microsoft::Diagnostics::BlackBox *this,
        const struct Microsoft::Diagnostics::BlackBox::CircularStringLog *a2,
        const WCHAR *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v11; // r10
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // eax
  _Mtx_t v16; // [rsp+30h] [rbp-98h] BYREF
  char v17; // [rsp+38h] [rbp-90h]
  __int64 v18; // [rsp+40h] [rbp-88h]
  _BYTE pData[32]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v21; // [rsp+80h] [rbp-48h]
  int v22; // [rsp+88h] [rbp-40h]
  int v23; // [rsp+8Ch] [rbp-3Ch]
  _BYTE v24[16]; // [rsp+90h] [rbp-38h] BYREF

  v18 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v16, a2);
  LODWORD(v5) = 0;
  v6 = *((_QWORD *)a2 + 11);
  v7 = (*((_QWORD *)a2 + 12) - v6) / 40;
  if ( *((unsigned int *)a2 + 20) >= v7 )
    v5 = *((unsigned int *)a2 + 20) % v7;
  LODWORD(v8) = v5;
  v9 = qword_1802D0108;
  do
  {
    if ( *(_QWORD *)(v6 + 40LL * (unsigned int)v8 + 24)
      && (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x80000) != 0
      && (v9 & 0x80000) == v9 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a3);
      v21 = v11;
      v22 = 8;
      v23 = 0;
      v12 = (const WCHAR *)(v11 + 8);
      if ( *(_QWORD *)(v11 + 32) >= 8uLL )
        v12 = *(const WCHAR **)v12;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DF8A, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = qword_1802D0108;
    }
    v6 = *((_QWORD *)a2 + 11);
    v8 = (unsigned int)(v8 + 1) % (unsigned __int64)((*((_QWORD *)a2 + 12) - v6) / 40);
  }
  while ( (_DWORD)v8 != (_DWORD)v5 );
  if ( v17 )
  {
    v15 = _Mtx_unlock(v16);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
}
