/*
 * XREFs of ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005E264
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18005DBB4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003EF54 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003EF54.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003EFD4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(__int64 a1, char a2)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::SystemStateManager *v3; // rdi
  struct _Mtx_internal_imp_t *v4; // rbp
  int v5; // eax
  _QWORD *v6; // rbx
  __int64 *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // r11
  __int64 v11; // r8
  _WORD *v12; // r9
  int v13; // edx
  char *v14; // rax
  bool v15; // sf
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // r14
  bool v21; // sf
  int v22; // eax
  char **v23; // rax
  _FILETIME v24; // rcx
  int v25; // [rsp+20h] [rbp-48h]
  _OWORD Src[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180385A60 + 1);
  Src[0] = *(_OWORD *)&(&off_1802CF390)[2 * a2];
  v4 = (struct _Mtx_internal_imp_t *)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL);
  v25 = DWORD2(xmmword_180385A60) + 8;
  v5 = _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_47;
  }
  v6 = (_QWORD *)*((_QWORD *)v3 + 11);
  v7 = (__int64 *)v6[1];
  v8 = v6;
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_22;
  do
  {
    v9 = v7 + 4;
    v10 = v7[6];
    if ( (unsigned __int64)v7[7] >= 8 )
      v9 = (_QWORD *)*v9;
    v11 = v7[6];
    if ( *((_QWORD *)&Src[0] + 1) < v10 )
      v11 = *((_QWORD *)&Src[0] + 1);
    v12 = *(_WORD **)&Src[0];
    v13 = 0;
    if ( v11 )
    {
      v14 = (char *)v9 - *(_QWORD *)&Src[0];
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v12 + (_QWORD)v14) < *v12 )
        {
          v13 = -1;
          goto LABEL_14;
        }
        if ( *(_WORD *)((char *)v12 + (_QWORD)v14) > *v12 )
          break;
        if ( v11 == 1 )
          goto LABEL_14;
        --v11;
        ++v12;
      }
      v13 = 1;
    }
LABEL_14:
    v15 = v13 < 0;
    if ( v13 )
      goto LABEL_15;
    if ( v10 < *((_QWORD *)&Src[0] + 1) )
    {
LABEL_16:
      v7 = (__int64 *)v7[2];
      continue;
    }
    if ( v10 <= *((_QWORD *)&Src[0] + 1) )
    {
      v15 = 0;
LABEL_15:
      if ( v15 )
        goto LABEL_16;
    }
    v6 = v7;
    v7 = (__int64 *)*v7;
  }
  while ( !*((_BYTE *)v7 + 25) );
  v8 = (_QWORD *)*((_QWORD *)v3 + 11);
LABEL_22:
  if ( v6 == v8 )
  {
LABEL_23:
    v6 = v8;
    goto LABEL_38;
  }
  v16 = v6 + 4;
  v17 = v6[6];
  if ( v6[7] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v18 = *((_QWORD *)&Src[0] + 1);
  if ( v17 < *((_QWORD *)&Src[0] + 1) )
    v18 = v6[6];
  v19 = 0;
  if ( v18 )
  {
    v20 = *(_QWORD *)&Src[0] - (_QWORD)v16;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v16 + v20) < *(_WORD *)v16 )
      {
        v19 = -1;
        goto LABEL_36;
      }
      if ( *(_WORD *)((char *)v16 + v20) > *(_WORD *)v16 )
        break;
      if ( v18 == 1 )
        goto LABEL_36;
      --v18;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    v19 = 1;
  }
LABEL_36:
  v21 = v19 < 0;
  if ( v19 )
  {
LABEL_37:
    if ( !v21 )
      goto LABEL_38;
LABEL_49:
    v8 = (_QWORD *)*((_QWORD *)v3 + 11);
    goto LABEL_23;
  }
  if ( *((_QWORD *)&Src[0] + 1) <= v17 )
  {
    if ( *((_QWORD *)&Src[0] + 1) >= v17 )
    {
      v21 = 0;
      goto LABEL_37;
    }
    goto LABEL_49;
  }
LABEL_38:
  if ( v6 == *((_QWORD **)v3 + 11) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x596,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v25);
    __debugbreak();
  }
  v2 = v6[8];
  if ( !*(_BYTE *)(v2 + 64) )
    goto LABEL_48;
  v22 = _Mtx_unlock(v4);
  if ( v22 )
  {
LABEL_47:
    std::_Throw_C_error(v22);
LABEL_48:
    *(_QWORD *)v2 = GetTickCount64();
    *(_BYTE *)(v2 + 64) = 1;
    v23 = std::operator+<wchar_t>((char **)Src, L"TimerArmed: ", (_QWORD *)(v2 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v24, (__int64)v23, (__int64)&unk_1803853B8);
    std::wstring::_Tidy_deallocate((char **)Src);
    std::_Mutex_base::unlock(v4);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v3);
  }
}
