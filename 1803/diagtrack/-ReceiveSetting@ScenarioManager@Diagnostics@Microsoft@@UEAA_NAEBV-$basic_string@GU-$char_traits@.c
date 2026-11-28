/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1800E9D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x1800930BC (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$c.c)
 *     _lambda_162ae588ba3ae78205413b706879796d_::operator() @ 0x1800E37E8 (_lambda_162ae588ba3ae78205413b706879796d_--operator().c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800E6B30 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4,
        wchar_t *String,
        char a6,
        _QWORD *a7)
{
  wchar_t *v10; // r14
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const wchar_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rbx
  int v22; // eax
  int v23; // eax
  _QWORD *v24; // rcx
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rbx
  int v28; // eax
  _QWORD *v29; // r15
  int v30; // eax
  _QWORD *v31; // rcx
  int v32; // ebx
  __int64 v33; // rcx
  int v34; // eax
  _QWORD *v35; // r15
  wchar_t *v36; // rcx
  wchar_t *v37; // rcx
  _QWORD *v38; // rcx
  int v39; // ebx
  __int64 v40; // rcx
  int v41; // eax
  _QWORD *v42; // r15
  wchar_t *v43; // rcx
  _QWORD *v44; // rcx
  char v45; // r15
  __int64 v46; // rcx
  int v47; // ebx
  __int64 v48; // rcx
  __int64 v49; // rbx
  int v50; // eax
  _QWORD *v51; // rax
  int v52; // ecx
  int v53; // ebx
  __int64 v54; // rcx
  int v55; // eax
  char v56; // al
  __int64 v57; // r8
  __int16 v58; // [rsp+38h] [rbp-A1h]
  __int16 v59; // [rsp+38h] [rbp-A1h]
  RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp-99h]
  RTL_SRWLOCK *v61; // [rsp+48h] [rbp-91h]
  RTL_SRWLOCK *v62; // [rsp+50h] [rbp-89h]
  RTL_SRWLOCK *v63; // [rsp+58h] [rbp-81h]
  RTL_SRWLOCK *v64; // [rsp+60h] [rbp-79h]
  RTL_SRWLOCK *v65; // [rsp+68h] [rbp-71h]
  __int64 v66; // [rsp+70h] [rbp-69h] BYREF
  _QWORD v67[5]; // [rsp+78h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-39h] BYREF
  _BYTE v69[32]; // [rsp+C0h] [rbp-19h] BYREF
  void *retaddr; // [rsp+120h] [rbp+47h]
  __int64 v71; // [rsp+138h] [rbp+5Fh] BYREF

  v71 = a3;
  v67[4] = -2LL;
  v10 = String;
  v11 = a7;
  v67[0] = a7;
  v67[1] = a1;
  v67[2] = a2;
  v67[3] = &v71;
  if ( a7[3] >= 8uLL )
    v11 = (_QWORD *)*a7;
  if ( !(unsigned int)_o__wcsicmp(v11, L"offlineonly") )
  {
    v12 = a4;
    if ( a4[3] >= 8uLL )
      v12 = (_QWORD *)*a4;
    if ( (unsigned int)_o__wcsicmp(v12, L"SampleRate") )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230F61, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      return 1;
    }
    v16 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v16 = *(const wchar_t **)v10;
    if ( _wtof(v16) != 0.0 )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230F14, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v69);
      return 1;
    }
    SRWLock = (RTL_SRWLOCK *)(a1 + 568);
    v19 = *(_DWORD *)(a1 + 576);
    if ( v19 == GetCurrentThreadId() )
    {
      v21 = a1 + 568;
      v22 = *(_DWORD *)(a1 + 580);
      if ( v22 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v20, (ULONG_PTR)SRWLock, retaddr);
      else
        *(_DWORD *)(a1 + 580) = v22 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      _InterlockedExchange((volatile __int32 *)(a1 + 576), GetCurrentThreadId());
      v21 = a1 + 568;
    }
    *((_BYTE *)lambda_162ae588ba3ae78205413b706879796d_::operator()((__int64)v67) + 25) = 1;
    v23 = *(_DWORD *)(v21 + 12);
    if ( v23 )
    {
      *(_DWORD *)(v21 + 12) = v23 - 1;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 576), 0);
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  v24 = a4;
  if ( a4[3] >= 8uLL )
    v24 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v24, L"SampleRate") )
  {
    v61 = (RTL_SRWLOCK *)(a1 + 568);
    v25 = *(_DWORD *)(a1 + 576);
    if ( v25 == GetCurrentThreadId() )
    {
      v27 = a1 + 568;
      v28 = *(_DWORD *)(a1 + 580);
      if ( v28 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v26, (ULONG_PTR)v61, retaddr);
      else
        *(_DWORD *)(a1 + 580) = v28 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v61);
      _InterlockedExchange((volatile __int32 *)(a1 + 576), GetCurrentThreadId());
      v27 = a1 + 568;
    }
    v29 = lambda_162ae588ba3ae78205413b706879796d_::operator()((__int64)v67);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(wchar_t **)v10;
    *(double *)v29 = _wtof(v10);
    *((_BYTE *)v29 + 12) = a6;
    v30 = *(_DWORD *)(v27 + 12);
    if ( !v30 )
      goto LABEL_106;
LABEL_107:
    *(_DWORD *)(v27 + 12) = v30 - 1;
    return 1;
  }
  v31 = a4;
  if ( a4[3] >= 8uLL )
    v31 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v31, L"Latency") )
  {
    v62 = (RTL_SRWLOCK *)(a1 + 568);
    v32 = *(_DWORD *)(a1 + 576);
    if ( v32 == GetCurrentThreadId() )
    {
      v27 = a1 + 568;
      v34 = *(_DWORD *)(a1 + 580);
      if ( v34 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v33, (ULONG_PTR)v62, retaddr);
      else
        *(_DWORD *)(a1 + 580) = v34 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v62);
      _InterlockedExchange((volatile __int32 *)(a1 + 576), GetCurrentThreadId());
      v27 = a1 + 568;
    }
    v35 = lambda_162ae588ba3ae78205413b706879796d_::operator()((__int64)v67);
    v36 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v36 = *(wchar_t **)v10;
    if ( (unsigned int)_o__wcsicmp(v36, L"Normal") )
    {
      v37 = v10;
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v37 = *(wchar_t **)v10;
      if ( (unsigned int)_o__wcsicmp(v37, L"CostDeferred") )
      {
        if ( *((_QWORD *)v10 + 3) >= 8uLL )
          v10 = *(wchar_t **)v10;
        if ( (unsigned int)_o__wcsicmp(v10, L"Realtime") )
        {
LABEL_60:
          v30 = *(_DWORD *)(v27 + 12);
          if ( v30 )
            goto LABEL_107;
LABEL_106:
          _InterlockedExchange((volatile __int32 *)(a1 + 576), 0);
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 568));
          return 1;
        }
        v58 = 513;
      }
      else
      {
        v58 = 257;
      }
    }
    else
    {
      v58 = 1;
    }
    *((_WORD *)v35 + 4) = v58;
    goto LABEL_60;
  }
  v38 = a4;
  if ( a4[3] >= 8uLL )
    v38 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v38, L"Persistence") )
  {
    v63 = (RTL_SRWLOCK *)(a1 + 568);
    v39 = *(_DWORD *)(a1 + 576);
    if ( v39 == GetCurrentThreadId() )
    {
      v27 = a1 + 568;
      v41 = *(_DWORD *)(a1 + 580);
      if ( v41 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v40, (ULONG_PTR)v63, retaddr);
      else
        *(_DWORD *)(a1 + 580) = v41 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v63);
      _InterlockedExchange((volatile __int32 *)(a1 + 576), GetCurrentThreadId());
      v27 = a1 + 568;
    }
    v42 = lambda_162ae588ba3ae78205413b706879796d_::operator()((__int64)v67);
    v43 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v43 = *(wchar_t **)v10;
    if ( (unsigned int)_o__wcsicmp(v43, L"Normal") )
    {
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v10 = *(wchar_t **)v10;
      if ( (unsigned int)_o__wcsicmp(v10, L"Critical") )
      {
LABEL_79:
        v30 = *(_DWORD *)(v27 + 12);
        if ( v30 )
          goto LABEL_107;
        goto LABEL_106;
      }
      v59 = 257;
    }
    else
    {
      v59 = 1;
    }
    *((_WORD *)v42 + 5) = v59;
    goto LABEL_79;
  }
  v44 = a4;
  if ( a4[3] >= 8uLL )
    v44 = (_QWORD *)*a4;
  if ( (unsigned int)_o__wcsicmp(v44, L"CatName") )
  {
    if ( a4[3] >= 8uLL )
      a4 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(a4, L"RemoveCoreData") )
    {
      v65 = (RTL_SRWLOCK *)(a1 + 568);
      v53 = *(_DWORD *)(a1 + 576);
      if ( v53 == GetCurrentThreadId() )
      {
        v27 = a1 + 568;
        v55 = *(_DWORD *)(a1 + 580);
        if ( v55 == -1 )
          Microsoft::Diagnostics::Utils::Os::FailFast(v54, (ULONG_PTR)v65, retaddr);
        else
          *(_DWORD *)(a1 + 580) = v55 + 1;
      }
      else
      {
        AcquireSRWLockExclusive(v65);
        _InterlockedExchange((volatile __int32 *)(a1 + 576), GetCurrentThreadId());
        v27 = a1 + 568;
      }
      lambda_162ae588ba3ae78205413b706879796d_::operator()((__int64)v67);
      v56 = Microsoft::Diagnostics::Utils::String::ToBool((__int64 *)v10);
      *(_BYTE *)(v57 + 24) = v56;
      v30 = *(_DWORD *)(v27 + 12);
      if ( v30 )
        goto LABEL_107;
      goto LABEL_106;
    }
    return 0;
  }
  else
  {
    v45 = 0;
    v46 = (__int64)a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v46 = *a2;
    if ( std::_Traits_find_ch<std::char_traits<unsigned short>>(v46, a2[2], 0LL, 58) != -1 )
    {
      v66 = 0LL;
      if ( Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName((__int64)xmmword_1802D67E0, v10, &v66) )
      {
        v64 = (RTL_SRWLOCK *)(a1 + 568);
        v47 = *(_DWORD *)(a1 + 576);
        if ( v47 == GetCurrentThreadId() )
        {
          v49 = a1 + 568;
          v50 = *(_DWORD *)(a1 + 580);
          if ( v50 == -1 )
            Microsoft::Diagnostics::Utils::Os::FailFast(v48, (ULONG_PTR)v64, retaddr);
          else
            *(_DWORD *)(a1 + 580) = v50 + 1;
        }
        else
        {
          AcquireSRWLockExclusive(v64);
          _InterlockedExchange((volatile __int32 *)(a1 + 576), GetCurrentThreadId());
          v49 = a1 + 568;
        }
        v51 = lambda_162ae588ba3ae78205413b706879796d_::operator()((__int64)v67);
        v51[2] = v66;
        *((_BYTE *)v51 + 12) = a6;
        v45 = 1;
        v52 = *(_DWORD *)(v49 + 12);
        if ( v52 )
        {
          *(_DWORD *)(v49 + 12) = v52 - 1;
        }
        else
        {
          _InterlockedExchange((volatile __int32 *)(a1 + 576), 0);
          ReleaseSRWLockExclusive(v64);
        }
      }
    }
    return v45;
  }
}
