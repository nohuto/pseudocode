/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800AACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18001A4F8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     McTemplateU0qq @ 0x18010C504 (McTemplateU0qq.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  void (*lpResultCallBack)(HWND, unsigned int, unsigned __int64, __int64); // r15
  int v5; // r13d
  int v8; // ebp
  DWORD v9; // r12d
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _DWORD *v13; // r8
  unsigned __int64 v14; // rbx
  DWORD v15; // edi
  __int64 v16; // rbp
  void *v17; // rdx
  int v18; // r14d
  _WORD *v19; // rcx
  unsigned int v20; // r15d
  unsigned int v21; // eax
  unsigned int v22; // r13d
  _WORD *v23; // rcx
  unsigned int v24; // eax
  DWORD v25; // eax
  DWORD v26; // r12d
  HANDLE v27; // rax
  _DWORD *v28; // rax
  _DWORD *v29; // rdi
  char *v30; // rbp
  DWORD v31; // r12d
  void *v32; // r14
  _DWORD *v33; // rax
  int v34; // eax
  unsigned int v35; // ecx
  _WORD *v36; // r11
  int v37; // r10d
  unsigned int v38; // r9d
  unsigned int v39; // edx
  _WORD *v40; // r10
  unsigned int v41; // edi
  int v42; // edi
  __int64 v43; // r9
  int v44; // eax
  __int64 v45; // rbp
  UINT v46; // edx
  int v47; // edx
  unsigned int v48; // ecx
  unsigned int v49; // edx
  _WORD *v50; // r9
  unsigned int v51; // r11d
  int v52; // [rsp+34h] [rbp-74h]
  int v53; // [rsp+38h] [rbp-70h]
  HANDLE v54; // [rsp+40h] [rbp-68h]
  void *Src; // [rsp+48h] [rbp-60h]
  void *v56; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+B0h] [rbp+8h]

  lpResultCallBack = a4;
  v5 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v8 = *((_DWORD *)this + 20);
  v9 = *((_DWORD *)this + 22);
  v10 = *((_QWORD *)this + 6);
  v52 = v8;
  dwProcessId = v9;
  v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (unsigned __int64)v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    *(_QWORD *)(v14 + 16) = v10;
    v15 = v9;
    *(_DWORD *)(v14 + 12) = v8;
    v16 = 0LL;
    *(_DWORD *)(v14 + 8) = v9;
    v13 = (_DWORD *)*((_QWORD *)a2 + 2);
    v17 = (void *)*((_QWORD *)a2 + 1);
    v53 = *((_DWORD *)a2 + 6);
    v56 = v13;
    Src = v17;
    v18 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v18 && ((v18 - 1) & v18) != 0 )
      goto LABEL_46;
    v19 = v17;
    v20 = 0;
    if ( v17 )
    {
      v20 = 2;
      do
      {
        if ( !*v19 )
          break;
        v20 += (unsigned __int16)*v19;
        v19 = (_WORD *)((char *)v19 + (unsigned __int16)*v19);
      }
      while ( v19 );
    }
    v21 = (v20 + 7) & 0xFFFFFFF8;
    v22 = 0;
    v23 = v13;
    if ( v13 )
    {
      v22 = 2;
      do
      {
        if ( !*v23 )
          break;
        v22 += (unsigned __int16)*v23;
        v23 = (_WORD *)((char *)v23 + (unsigned __int16)*v23);
      }
      while ( v23 );
      v21 = (v20 + 7) & 0xFFFFFFF8;
    }
    v24 = v21 + 48;
    v12 = 0xFFFFFFFFLL;
    if ( v24 < 0x30
      || (v12 = v24, v25 = v24 + v22, (unsigned int)v12 + v22 < (unsigned int)v12)
      || (v26 = v25, v27 = SHAllocShared(0LL, v25, v15), (v54 = v27) == 0LL) )
    {
LABEL_45:
      lpResultCallBack = a4;
      v5 = a3;
LABEL_46:
      *(_QWORD *)v14 = v16;
      if ( *(_DWORD *)a2 == 0x4000000 && !*((_QWORD *)a2 + 1) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v12, v17, v13, 0LL);
        v16 = *(_QWORD *)v14;
      }
      if ( !v16 )
        CZeroInitNew::operator delete((void *)v14);
      v45 = -v16;
      if ( (v14 & -(__int64)(v45 != 0)) != 0 )
      {
        if ( v5 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)this + 6), *((HWND *)this + 3), 1);
        ++*((_DWORD *)this + 25);
        v46 = 1040;
        if ( *((_DWORD *)this + 24) )
          v46 = *((_DWORD *)this + 24);
        if ( !SendMessageCallbackW(
                *((HWND *)this + 3),
                v46,
                *(_QWORD *)(v14 & -(__int64)(v45 != 0)),
                *((unsigned int *)this + 22),
                (SENDASYNCPROC)lpResultCallBack,
                v14 & -(__int64)(v45 != 0)) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _QWORD))lpResultCallBack)(
            *((_QWORD *)this + 3),
            0LL,
            v14 & -(__int64)(v45 != 0),
            0LL);
          if ( !IsWindow(*((HWND *)this + 3)) )
            *((_DWORD *)this + 10) = 1;
        }
      }
      goto LABEL_57;
    }
    v28 = (_DWORD *)SHLockSharedEx(v27, v15, 1LL);
    v29 = v28;
    if ( !v28 )
    {
      v32 = v54;
      v31 = dwProcessId;
      goto LABEL_43;
    }
    v28[1] = v26;
    v30 = (char *)(v28 + 12);
    v31 = dwProcessId;
    v28[2] = 48;
    *v28 = -86050082;
    v28[8] = v52;
    v28[5] = v53;
    v28[3] = v18;
    v28[4] = 0;
    v28[9] = dwProcessId;
    v28[10] = GetCurrentThreadId();
    if ( Src )
    {
      v29[6] = 48;
      memcpy_0(v30, Src, v20);
      v30 += (v20 + 7) & 0xFFFFFFF8;
    }
    if ( v56 )
    {
      v29[7] = (_DWORD)v30 - (_DWORD)v29;
      memcpy_0(v30, v56, v22);
    }
    SHUnlockShared(v29);
    v32 = v54;
    v33 = (_DWORD *)SHLockSharedEx(v54, dwProcessId, 0LL);
    v13 = v33;
    if ( !v33 )
      goto LABEL_42;
    if ( *v33 != -86050082
      || (v34 = v33[3]) != 0 && ((v34 - 1) & v34) != 0
      || v13[2] != 48
      || (v35 = v13[1], v35 < 0x30) )
    {
      v42 = 0;
      goto LABEL_41;
    }
    v36 = 0LL;
    v37 = 1;
    if ( v13[6] )
    {
      if ( v13[6] == 48 && v35 > 0x30 )
      {
        v38 = v35 - 48;
        v39 = 2;
        v36 = v13 + 12;
        v40 = v13 + 12;
        if ( v35 - 48 < 2 )
        {
          v42 = 0;
        }
        else
        {
          do
          {
            if ( *v40 < 2u )
              break;
            v41 = (unsigned __int16)*v40;
            if ( v41 > v38 - v39 )
              break;
            v39 += v41;
            v40 = (_WORD *)((char *)v40 + (unsigned __int16)*v40);
          }
          while ( v39 <= v38 );
          v42 = 0;
          if ( v39 <= v38 && !*v40 )
          {
            v37 = 1;
LABEL_37:
            v43 = (unsigned int)v13[7];
            v44 = 1;
            if ( !(_DWORD)v43 )
            {
LABEL_38:
              if ( v37 && v44 )
                v42 = 1;
              goto LABEL_41;
            }
            if ( v37 )
            {
              v47 = 0;
              if ( v36 )
              {
                v47 = 2;
                do
                {
                  if ( !*v36 )
                    break;
                  v47 += (unsigned __int16)*v36;
                  v36 = (_WORD *)((char *)v36 + (unsigned __int16)*v36);
                }
                while ( v36 );
              }
              if ( v43 != ((v47 + 7) & 0xFFFFFFF8) + 48LL )
                goto LABEL_75;
              if ( (unsigned int)v43 >= v35 )
                goto LABEL_75;
              v48 = v35 - v43;
              v49 = 2;
              v50 = (_WORD *)((char *)v13 + v43);
              if ( v48 < 2 )
                goto LABEL_75;
              do
              {
                if ( *v50 < 2u )
                  break;
                v51 = (unsigned __int16)*v50;
                if ( v51 > v48 - v49 )
                  break;
                v49 += v51;
                v50 = (_WORD *)((char *)v50 + (unsigned __int16)*v50);
              }
              while ( v49 <= v48 );
              if ( v49 > v48 || (v44 = 1, *v50) )
LABEL_75:
                v44 = 0;
              goto LABEL_38;
            }
LABEL_41:
            SHUnlockShared(v13);
            if ( v42 )
            {
LABEL_42:
              v16 = (__int64)v54;
              v32 = 0LL;
              goto LABEL_43;
            }
            v16 = 0LL;
LABEL_43:
            if ( v32 )
              SHFreeShared(v32, v31);
            goto LABEL_45;
          }
        }
        v37 = 0;
        goto LABEL_37;
      }
      v37 = 0;
    }
    v42 = 0;
    goto LABEL_37;
  }
LABEL_57:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, (__int64)&Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop, (__int64)v13);
}
