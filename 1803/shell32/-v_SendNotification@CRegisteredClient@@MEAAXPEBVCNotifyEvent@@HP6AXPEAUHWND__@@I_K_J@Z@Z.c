/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18002DC40
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     IDListContainerIsConsistent @ 0x18002A8A4 (IDListContainerIsConsistent.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x1800D9790 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qq @ 0x180196300 (McTemplateU0qq.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  int v4; // ebp
  CRegisteredClient *v5; // rsi
  void (*lpResultCallBack)(HWND, unsigned int, unsigned __int64, __int64); // r15
  int v8; // edi
  DWORD v9; // r14d
  WPARAM v10; // rbx
  WPARAM *v11; // rax
  __int64 v12; // rcx
  WPARAM *dwData; // r10
  WPARAM v14; // r12
  void *v15; // r8
  void *v16; // rcx
  int v17; // r13d
  unsigned __int16 *v18; // rdx
  unsigned int v19; // ebx
  unsigned __int16 v20; // ax
  unsigned int v21; // esi
  unsigned __int16 *v22; // rdx
  unsigned int v23; // r15d
  unsigned int v24; // eax
  DWORD v25; // ebp
  HANDLE v26; // rax
  void *v27; // r14
  _DWORD *v28; // rax
  _DWORD *v29; // rdi
  char *v30; // r14
  DWORD v31; // ebp
  unsigned int v32; // eax
  unsigned int *v33; // rax
  unsigned int *v34; // rdi
  unsigned int v35; // edx
  unsigned int v36; // r11d
  unsigned int v37; // eax
  int v38; // ebx
  unsigned __int16 *v39; // rsi
  unsigned int v40; // r10d
  unsigned int v41; // edx
  unsigned __int16 *v42; // r8
  unsigned __int16 v43; // cx
  __int64 v44; // r8
  BOOL v45; // eax
  int v46; // ebx
  UINT v47; // edx
  unsigned __int16 v48; // cx
  int v49; // edx
  unsigned __int16 v50; // cx
  DWORD dwProcessId; // [rsp+30h] [rbp-78h]
  int v52; // [rsp+34h] [rbp-74h]
  int v53; // [rsp+38h] [rbp-70h]
  WPARAM *v54; // [rsp+40h] [rbp-68h]
  void *Src; // [rsp+48h] [rbp-60h]
  void *v56; // [rsp+50h] [rbp-58h]
  HANDLE hData; // [rsp+58h] [rbp-50h]

  v4 = a3;
  v5 = this;
  lpResultCallBack = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v8 = *((_DWORD *)v5 + 20);
  v9 = *((_DWORD *)v5 + 22);
  v10 = *((_QWORD *)v5 + 6);
  v52 = v8;
  dwProcessId = v9;
  v11 = (WPARAM *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v54 = v11;
  dwData = v11;
  if ( v11 )
  {
    v14 = 0LL;
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = v10;
    *((_DWORD *)v11 + 2) = v9;
    *((_DWORD *)v11 + 3) = v8;
    v15 = (void *)*((_QWORD *)a2 + 2);
    v16 = (void *)*((_QWORD *)a2 + 1);
    v53 = *((_DWORD *)a2 + 6);
    v56 = v15;
    Src = v16;
    v17 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v17 && ((v17 - 1) & v17) != 0 )
      goto LABEL_44;
    v18 = (unsigned __int16 *)v16;
    v19 = 0;
    if ( v16 )
    {
      v19 = 2;
      do
      {
        v20 = *v18;
        if ( !*v18 )
          break;
        v19 += v20;
        v18 = (unsigned __int16 *)((char *)v18 + v20);
      }
      while ( v18 );
    }
    v21 = (v19 + 7) & 0xFFFFFFF8;
    v22 = (unsigned __int16 *)v15;
    v23 = 0;
    if ( v15 )
    {
      v23 = 2;
      do
      {
        v48 = *v22;
        if ( !*v22 )
          break;
        v23 += v48;
        v22 = (unsigned __int16 *)((char *)v22 + v48);
      }
      while ( v22 );
    }
    v24 = v21 + 48;
    if ( v21 >= 0xFFFFFFD0 )
    {
LABEL_43:
      v5 = this;
      lpResultCallBack = a4;
LABEL_44:
      *dwData = v14;
      if ( *(_DWORD *)a2 == 0x4000000 && !*((_QWORD *)a2 + 1) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        dwData = v54;
        v14 = *v54;
      }
      if ( v14 )
      {
        if ( v4 )
        {
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)v5 + 6), *((HWND *)v5 + 3), 1);
          dwData = v54;
        }
        ++*((_DWORD *)v5 + 25);
        v47 = *((_DWORD *)v5 + 24);
        if ( !v47 )
          v47 = 1040;
        if ( !SendMessageCallbackW(
                *((HWND *)v5 + 3),
                v47,
                *dwData,
                *((unsigned int *)v5 + 22),
                (SENDASYNCPROC)lpResultCallBack,
                (ULONG_PTR)dwData) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))lpResultCallBack)(*((_QWORD *)v5 + 3), 0LL, v54, 0LL);
          if ( !IsWindow(*((HWND *)v5 + 3)) )
            *((_DWORD *)v5 + 10) = 1;
        }
      }
      else
      {
        CZeroInitNew::operator delete(dwData);
      }
      goto LABEL_51;
    }
    v25 = v23 + v24;
    if ( v23 + v24 < v24 )
    {
LABEL_42:
      v4 = a3;
      goto LABEL_43;
    }
    v26 = SHAllocShared(0LL, v25, v9);
    hData = v26;
    v27 = v26;
    if ( !v26 )
    {
LABEL_41:
      dwData = v54;
      goto LABEL_42;
    }
    v28 = (_DWORD *)SHLockSharedEx(v26, dwProcessId, 1LL);
    v29 = v28;
    if ( !v28 )
    {
      v31 = dwProcessId;
      goto LABEL_71;
    }
    v28[1] = v25;
    v30 = (char *)(v28 + 12);
    v31 = dwProcessId;
    v28[2] = 48;
    *v28 = -86050082;
    v28[8] = v52;
    v28[5] = v53;
    v28[3] = v17;
    v28[4] = 0;
    v28[9] = dwProcessId;
    v28[10] = GetCurrentThreadId();
    v32 = (unsigned int)v30;
    if ( Src )
    {
      v29[6] = 48;
      memcpy_0(v30, Src, v19);
      v32 = (_DWORD)v30 + v21;
      v30 += v21;
    }
    if ( v56 )
    {
      v29[7] = v32 - (_DWORD)v29;
      memcpy_0(v30, v56, v23);
    }
    SHUnlockShared(v29);
    v27 = hData;
    v33 = (unsigned int *)SHLockSharedEx(hData, dwProcessId, 0LL);
    v34 = v33;
    if ( !v33 )
      goto LABEL_40;
    if ( *v33 != -86050082 )
      goto LABEL_69;
    v35 = v33[3];
    if ( v35 )
    {
      if ( ((v35 - 1) & v35) != 0 )
        goto LABEL_69;
    }
    if ( v33[2] != 48 )
      goto LABEL_69;
    v36 = v33[1];
    if ( v36 < 0x30 )
      goto LABEL_69;
    v37 = v33[6];
    v38 = 1;
    v39 = 0LL;
    if ( v37 )
    {
      if ( v37 != 48 )
        goto LABEL_68;
      if ( v36 <= 0x30 )
        goto LABEL_68;
      v40 = v36 - 48;
      v41 = 2;
      v39 = (unsigned __int16 *)(v34 + 12);
      v42 = (unsigned __int16 *)(v34 + 12);
      if ( v36 - 48 < 2 )
        goto LABEL_68;
      while ( 1 )
      {
        v43 = *v42;
        if ( *v42 < 2u || v43 > v40 - v41 )
          break;
        v41 += v43;
        v42 = (unsigned __int16 *)((char *)v42 + v43);
        if ( v41 > v40 )
          goto LABEL_68;
      }
      if ( v41 > v40 || v43 )
LABEL_68:
        v38 = 0;
    }
    v44 = v34[7];
    v45 = 1;
    if ( (_DWORD)v44 )
    {
      if ( !v38 )
        goto LABEL_69;
      v49 = 0;
      if ( v39 )
      {
        v49 = 2;
        do
        {
          v50 = *v39;
          if ( !*v39 )
            break;
          v49 += v50;
          v39 = (unsigned __int16 *)((char *)v39 + v50);
        }
        while ( v39 );
      }
      v45 = v44 == ((v49 + 7) & 0xFFFFFFF8) + 48LL
         && (unsigned int)v44 < v36
         && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v34 + v44), v36 - v44);
    }
    if ( v38 && v45 )
    {
      v46 = 1;
      goto LABEL_39;
    }
LABEL_69:
    v46 = 0;
LABEL_39:
    SHUnlockShared(v34);
    if ( v46 )
    {
LABEL_40:
      v14 = (WPARAM)hData;
      goto LABEL_41;
    }
LABEL_71:
    SHFreeShared(v27, v31);
    goto LABEL_41;
  }
LABEL_51:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
