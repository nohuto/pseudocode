/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180156E9C
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x18014260C (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetPerfDataAndMarkLogged(
        CImpressionData *this,
        char a2,
        char a3,
        struct SRV_PERF_TIMESTAMPS *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        unsigned __int16 **a8)
{
  bool *v8; // r14
  bool *v10; // r15
  bool *v11; // r12
  unsigned __int16 **v13; // r13
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  bool v19; // cf
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  int v30; // edi

  v8 = a5;
  v10 = a6;
  v11 = a7;
  v13 = a8;
  *a5 = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&a5, (RTL_SRWLOCK *)this + 2);
  v17 = *((_QWORD *)this + 6);
  *(_QWORD *)a4 = v17;
  if ( !a2 || (v18 = v17, *((_QWORD *)this + 7) >= v17) )
    v18 = *((_QWORD *)this + 7);
  *((_QWORD *)a4 + 1) = v18;
  if ( !a2 || (v19 = *((_QWORD *)this + 8) < v18, v20 = v17, !v19) )
    v20 = *((_QWORD *)this + 8);
  *((_QWORD *)a4 + 2) = v20;
  if ( !a2 || (v21 = v17, *((_QWORD *)this + 9) >= v20) )
    v21 = *((_QWORD *)this + 9);
  v22 = *((_QWORD *)this + 10);
  *((_QWORD *)a4 + 3) = v21;
  if ( v22 <= v21 )
    v22 = v21;
  *((_QWORD *)a4 + 4) = v22;
  v23 = *((_QWORD *)this + 13);
  if ( v23 <= v17 )
    v23 = v17;
  *((_QWORD *)a4 + 6) = v23;
  if ( !a2 || (v24 = v17, *((_QWORD *)this + 14) >= v21) )
    v24 = *((_QWORD *)this + 14);
  v25 = *((_QWORD *)this + 15);
  *((_QWORD *)a4 + 7) = v24;
  if ( v25 <= v24 )
    v25 = v24;
  *((_QWORD *)a4 + 8) = v25;
  v26 = *((_QWORD *)this + 16);
  if ( a2 && v26 < v17 )
    v26 = v17;
  v27 = *((_QWORD *)this + 17);
  *((_QWORD *)a4 + 12) = v26;
  if ( v27 <= v26 )
    v27 = v26;
  v28 = *((_QWORD *)this + 18);
  *((_QWORD *)a4 + 11) = v27;
  if ( v28 < v24 )
  {
    if ( a2 || (v28 = v27, !*((_BYTE *)this + 163)) )
      v28 = v17;
  }
  LOBYTE(v24) = *((_BYTE *)this + 164);
  *((_QWORD *)a4 + 9) = v28;
  *((_QWORD *)a4 + 10) = v17;
  if ( (_BYTE)v24 || *((_BYTE *)this + 165) )
  {
    if ( a3 )
    {
      *((_QWORD *)a4 + 10) = v27;
    }
    else
    {
      v29 = *((_QWORD *)this + 19);
      if ( v29 <= v17 )
        v29 = v17;
      *((_QWORD *)a4 + 10) = v29;
    }
  }
  *((_QWORD *)a4 + 5) = *((_QWORD *)this + 12);
  *v8 = *((_BYTE *)this + 160);
  *v11 = *((_BYTE *)this + 165);
  *v10 = v24;
  v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          (__int64 *)this + 21,
          v13,
          v24,
          v16);
  if ( v30 >= 0 )
    *((_BYTE *)this + 161) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&a5);
  return (unsigned int)v30;
}
