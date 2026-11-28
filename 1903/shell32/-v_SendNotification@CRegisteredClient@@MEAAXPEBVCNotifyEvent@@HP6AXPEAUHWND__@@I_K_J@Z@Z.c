/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18008B540
 * Callers:
 *     <none>
 * Callees:
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18001B9A8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     McTemplateU0qq @ 0x180104320 (McTemplateU0qq.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  void (*lpResultCallBack)(HWND, unsigned int, unsigned __int64, __int64); // r13
  int v7; // r14d
  int v8; // ebp
  WPARAM v9; // rdi
  WPARAM *v10; // rax
  __int64 v11; // rcx
  WPARAM *dwData; // r15
  WPARAM v13; // rsi
  int v14; // ebp
  unsigned __int16 *v15; // rdx
  unsigned int v16; // r14d
  unsigned __int16 v17; // ax
  int v18; // r8d
  unsigned int v19; // r13d
  unsigned __int16 *v20; // rcx
  unsigned int v21; // eax
  HANDLE v22; // rax
  void *v23; // r12
  _DWORD *v24; // rax
  _DWORD *v25; // rdi
  char *v26; // r12
  unsigned __int16 *v27; // rax
  unsigned __int16 *v28; // rdx
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // ecx
  unsigned __int16 *v33; // r14
  unsigned int v34; // ebp
  unsigned int v35; // r10d
  unsigned int v36; // r9d
  unsigned __int16 *v37; // r8
  unsigned __int16 v38; // cx
  __int64 v39; // r8
  int v40; // eax
  int v41; // edi
  UINT v42; // edx
  unsigned __int16 v43; // dx
  int v44; // r9d
  unsigned __int16 v45; // r10
  unsigned int v46; // r11d
  unsigned __int16 *v47; // r9
  unsigned __int16 v48; // r8
  DWORD dwProcessId; // [rsp+30h] [rbp-78h]
  unsigned int v50; // [rsp+34h] [rbp-74h]
  int v51; // [rsp+38h] [rbp-70h]
  int v52; // [rsp+3Ch] [rbp-6Ch]
  void *Src; // [rsp+40h] [rbp-68h]
  void *v54; // [rsp+48h] [rbp-60h]
  HANDLE v55; // [rsp+50h] [rbp-58h]
  unsigned int Size; // [rsp+B0h] [rbp+8h]

  lpResultCallBack = a4;
  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v8 = *((_DWORD *)this + 20);
  v9 = *((_QWORD *)this + 6);
  v51 = v8;
  dwProcessId = *((_DWORD *)this + 22);
  v10 = (WPARAM *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  dwData = v10;
  if ( v10 )
  {
    v13 = 0LL;
    *v10 = 0LL;
    v10[2] = v9;
    *((_DWORD *)v10 + 3) = v8;
    *((_DWORD *)v10 + 2) = dwProcessId;
    v52 = *((_DWORD *)a2 + 6);
    v54 = (void *)*((_QWORD *)a2 + 2);
    Src = (void *)*((_QWORD *)a2 + 1);
    v14 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v14 && ((v14 - 1) & v14) != 0 )
      goto LABEL_43;
    v15 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v16 = 0;
    if ( v15 )
    {
      v16 = 2;
      do
      {
        v17 = *v15;
        if ( !*v15 )
          break;
        v16 += v17;
        v15 = (unsigned __int16 *)((char *)v15 + v17);
      }
      while ( v15 );
    }
    Size = 0;
    v18 = 0;
    v19 = (v16 + 7) & 0xFFFFFFF8;
    v20 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    if ( v20 )
    {
      v18 = 2;
      do
      {
        v43 = *v20;
        if ( !*v20 )
          break;
        v18 += v43;
        v20 = (unsigned __int16 *)((char *)v20 + v43);
      }
      while ( v20 );
      Size = v18;
    }
    v21 = v19 + 48;
    if ( v19 >= 0xFFFFFFD0
      || (v50 = v18 + v21, v18 + v21 < v21)
      || (v22 = SHAllocShared(0LL, v18 + v21, dwProcessId), v55 = v22, (v23 = v22) == 0LL) )
    {
LABEL_42:
      v7 = a3;
      lpResultCallBack = a4;
LABEL_43:
      *dwData = v13;
      if ( *(_DWORD *)a2 == 0x4000000 && !*((_QWORD *)a2 + 1) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v13 = *dwData;
      }
      if ( v13 )
      {
        if ( v7 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)this + 6), *((HWND *)this + 3), 1);
        ++*((_DWORD *)this + 25);
        v42 = *((_DWORD *)this + 24);
        if ( !v42 )
          v42 = 1040;
        if ( !SendMessageCallbackW(
                *((HWND *)this + 3),
                v42,
                *dwData,
                *((unsigned int *)this + 22),
                (SENDASYNCPROC)lpResultCallBack,
                (ULONG_PTR)dwData) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))lpResultCallBack)(
            *((_QWORD *)this + 3),
            0LL,
            dwData,
            0LL);
          if ( !IsWindow(*((HWND *)this + 3)) )
            *((_DWORD *)this + 10) = 1;
        }
      }
      else
      {
        operator delete(dwData, 0x18uLL);
      }
      goto LABEL_52;
    }
    v24 = (_DWORD *)SHLockSharedEx(v22, dwProcessId, 1LL);
    v25 = v24;
    if ( !v24 )
      goto LABEL_78;
    v26 = (char *)(v24 + 12);
    v24[1] = v50;
    v24[2] = 48;
    *v24 = -86050082;
    v24[8] = v51;
    v24[3] = v14;
    v24[5] = v52;
    v24[4] = 0;
    v24[9] = dwProcessId;
    v24[10] = GetCurrentThreadId();
    if ( Src )
    {
      v25[6] = 48;
      memcpy_0(v26, Src, v16);
      v26 += v19;
    }
    if ( v54 )
    {
      v25[7] = (_DWORD)v26 - (_DWORD)v25;
      memcpy_0(v26, v54, Size);
    }
    SHUnlockShared(v25);
    v23 = v55;
    v27 = (unsigned __int16 *)SHLockSharedEx(v55, dwProcessId, 0LL);
    v28 = v27;
    if ( !v27 )
      goto LABEL_41;
    if ( *(_DWORD *)v27 != -86050082 )
      goto LABEL_77;
    v29 = *((_DWORD *)v27 + 3);
    if ( v29 )
    {
      if ( ((v29 - 1) & v29) != 0 )
        goto LABEL_77;
    }
    if ( *((_DWORD *)v28 + 2) != 48 )
      goto LABEL_77;
    v30 = *((_DWORD *)v28 + 1);
    if ( v30 < 0x30 )
      goto LABEL_77;
    v31 = *((_DWORD *)v28 + 6);
    v32 = 1;
    v33 = 0LL;
    if ( v31 )
    {
      if ( v31 == 48 && v30 > 0x30 )
      {
        v34 = 2;
        v35 = v30 - 48;
        v33 = v28 + 24;
        v36 = 2;
        v37 = v28 + 24;
        if ( v30 - 48 < 2 )
          goto LABEL_76;
        while ( 1 )
        {
          v38 = *v37;
          if ( *v37 < 2u || v38 > v35 - v36 )
            break;
          v36 += v38;
          v37 = (unsigned __int16 *)((char *)v37 + v38);
          if ( v36 > v35 )
            goto LABEL_76;
        }
        if ( v36 > v35 || v38 )
LABEL_76:
          v32 = 0;
        else
          v32 = 1;
LABEL_36:
        v39 = *((unsigned int *)v28 + 7);
        v40 = 1;
        if ( (_DWORD)v39 )
        {
          if ( !v32 )
            goto LABEL_77;
          v44 = 0;
          if ( v33 )
          {
            v44 = 2;
            do
            {
              v45 = *v33;
              if ( !*v33 )
                break;
              v44 += v45;
              v33 = (unsigned __int16 *)((char *)v33 + v45);
            }
            while ( v33 );
          }
          if ( v39 != ((v44 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_68;
          if ( (unsigned int)v39 >= v30 )
            goto LABEL_68;
          v46 = v30 - v39;
          v47 = (unsigned __int16 *)((char *)v28 + v39);
          if ( v46 < 2 )
            goto LABEL_68;
          while ( 1 )
          {
            v48 = *v47;
            if ( *v47 < 2u || v48 > v46 - v34 )
              break;
            v34 += v48;
            v47 = (unsigned __int16 *)((char *)v47 + v48);
            if ( v34 > v46 )
              goto LABEL_68;
          }
          if ( v34 > v46 || v48 )
LABEL_68:
            v40 = 0;
          else
            v40 = 1;
        }
        if ( v32 && v40 )
        {
          v41 = 1;
          goto LABEL_40;
        }
LABEL_77:
        v41 = 0;
LABEL_40:
        SHUnlockShared(v28);
        if ( v41 )
        {
LABEL_41:
          v13 = (WPARAM)v55;
          goto LABEL_42;
        }
LABEL_78:
        SHFreeShared(v23, dwProcessId);
        goto LABEL_42;
      }
      v32 = 0;
    }
    v34 = 2;
    goto LABEL_36;
  }
LABEL_52:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v11, &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
