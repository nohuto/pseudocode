/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18024F1C8
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800CB2C0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024D88C (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?Attach@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXPEAUCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18024D960 (-Attach@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWin.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18024DDB4 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024EDB0 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18024F10C (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18024F180 (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x18024F5E0 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 */

__int64 __fastcall SLGetTargetForFwlink(unsigned __int16 *pwsz, char **a2)
{
  __int64 v4; // rcx
  int v5; // r15d
  int v6; // ecx
  int LastError; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int16 *v15; // r8
  __int16 v16; // cx
  __int16 v17; // dx
  __int16 *v18; // rdx
  __int16 v19; // r9
  __int64 v20; // rax
  volatile signed __int32 *v21; // rsi
  __int64 v22; // rbx
  int v23; // r8d
  int v24; // eax
  char *v25; // rdx
  int v26; // r10d
  unsigned int v27; // ebx
  int v29; // [rsp+30h] [rbp-89h] BYREF
  volatile signed __int32 *v30; // [rsp+38h] [rbp-81h] BYREF
  __int64 v31; // [rsp+40h] [rbp-79h] BYREF
  int v32; // [rsp+48h] [rbp-71h] BYREF
  int v33; // [rsp+4Ch] [rbp-6Dh] BYREF
  __int64 v34[2]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v36[16]; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v37[16]; // [rsp+90h] [rbp-29h] BYREF
  int *v38; // [rsp+A0h] [rbp-19h]
  __int64 v39; // [rsp+A8h] [rbp-11h]
  int *v40; // [rsp+B0h] [rbp-9h]
  __int64 v41; // [rsp+B8h] [rbp-1h]
  int *v42; // [rsp+C0h] [rbp+7h]
  __int64 v43; // [rsp+C8h] [rbp+Fh]

  v31 = 0LL;
  v30 = 0LL;
  v34[0] = 0LL;
  v29 = 0;
  GetTickCount();
  v5 = 0;
  if ( !a2 )
  {
LABEL_2:
    v6 = -2147024809;
LABEL_3:
    v29 = v6;
    goto LABEL_55;
  }
  LastError = CWinHttpConnectionT<CEmptyType>::CreateInstance(v4, &v31);
  v29 = LastError;
  if ( LastError < 0 )
    goto LABEL_5;
  v8 = v31;
  LastError = CWinHttpConnectionT<CEmptyType>::OpenConnection(v31, pwsz);
  v29 = LastError;
  if ( LastError < 0 )
    goto LABEL_5;
  while ( 1 )
  {
    do
    {
      v9 = CWinHttpConnectionT<CEmptyType>::SendRequestEx(v8);
      v10 = v9;
      if ( v9 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      v29 = v10;
      if ( v10 < 0 )
      {
        v6 = v10;
        goto LABEL_55;
      }
      if ( WaitForSingleObject(*(HANDLE *)(v8 + 104), 0x1F4u) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        v29 = LastError;
        goto LABEL_5;
      }
      v11 = *(_DWORD *)(v8 + 216);
      if ( v11 >= 0
        || (unsigned __int16)v11 != 12002
        && (unsigned __int16)v11 != 12007
        && ((unsigned __int16)v11 <= 0x2EFCu || (unsigned __int16)v11 > 0x2EFEu) )
      {
        break;
      }
      v12 = *(_QWORD *)(v8 + 32);
      if ( v12 )
      {
        v13 = *(_QWORD *)(v8 + 32);
        if ( *(_QWORD *)(v12 + 8) )
          goto LABEL_19;
      }
      v13 = 0LL;
LABEL_19:
      if ( !v13 )
        break;
      if ( v12 )
      {
        v14 = *(_QWORD *)(v8 + 32);
        if ( *(_QWORD *)(v12 + 8) )
          continue;
      }
      v14 = 0LL;
      if ( v14 )
      {
        v15 = *(__int16 **)(v12 + 8);
        v16 = *v15;
        if ( *v15 )
        {
          v17 = *v15;
          do
          {
            v16 = v17;
            if ( v17 == 59 )
              break;
            v16 = *++v15;
            v17 = *v15;
          }
          while ( *v15 );
        }
        v18 = v15 + 1;
        v19 = v16;
        if ( v16 == 59 )
          v19 = *v18;
        if ( v19 )
        {
          if ( v16 != 59 )
            v18 = v15;
          *(_QWORD *)(v12 + 8) = v18;
        }
        else
        {
          *(_QWORD *)(v12 + 8) = 0LL;
        }
      }
      v20 = *(_QWORD *)(v8 + 32);
      if ( !v20 || !*(_QWORD *)(v20 + 8) )
        v20 = 0LL;
    }
    while ( v20 );
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((__int64 *)&v30);
    v21 = *(volatile signed __int32 **)(v8 + 40);
    v22 = (__int64)v21;
    v30 = v21;
    if ( v21 )
    {
      _InterlockedIncrement(v21);
      v8 = v31;
      v22 = (__int64)v30;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v29 = 0;
    if ( !v21 )
    {
      v6 = -2147024809;
      v29 = -2147024809;
      goto LABEL_55;
    }
    if ( !*(_DWORD *)(v22 + 32) )
      break;
    v24 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v8, *(unsigned __int16 **)(v22 + 40));
    v29 = v24;
    if ( v24 < 0 )
    {
      v6 = v24;
      goto LABEL_55;
    }
    v30 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Attach(
      v34,
      (__int64)v21);
    if ( (unsigned int)++v5 > 0xF )
    {
      v6 = -2147418113;
      goto LABEL_3;
    }
  }
  if ( !v34[0] )
    goto LABEL_2;
  LastError = CMiscHelpersT<CEmptyType>::AssignString(*(unsigned __int16 **)(v34[0] + 40), a2, v23);
  v29 = LastError;
  if ( LastError < 0 )
  {
LABEL_5:
    v6 = LastError;
LABEL_55:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  }
  GetTickCount();
  if ( dword_180461880 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180461880, 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, (LPCWSTR)pwsz);
    v25 = 0LL;
    if ( a2 )
      v25 = *a2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, (LPCWSTR)v25);
    v39 = 4LL;
    v40 = &v32;
    v38 = &v29;
    v42 = &v33;
    v32 = v26;
    v41 = 4LL;
    v33 = v5;
    v43 = 4LL;
    TlgWrite((TraceLoggingHProvider)&dword_180461880, &unk_1803A8E1B, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v29);
  v27 = v29;
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(v34);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((__int64 *)&v30);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset((void **)&v31);
  return v27;
}
