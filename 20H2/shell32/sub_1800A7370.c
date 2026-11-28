/*
 * XREFs of sub_1800A7370 @ 0x1800A7370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     sub_1801C535C @ 0x1801C535C (sub_1801C535C.c)
 *     sub_1801C67C8 @ 0x1801C67C8 (sub_1801C67C8.c)
 */

int __fastcall sub_1800A7370(__int64 a1)
{
  int *v2; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  char v6; // di
  RTL_SRWLOCK *v7; // rsi
  PSRWLOCK *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 **v12; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  REGHANDLE v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // [rsp+C0h] [rbp-80h] BYREF
  int v21; // [rsp+C4h] [rbp-7Ch] BYREF
  int v22; // [rsp+C8h] [rbp-78h] BYREF
  int v23; // [rsp+CCh] [rbp-74h] BYREF
  int v24; // [rsp+D0h] [rbp-70h] BYREF
  int v25; // [rsp+D4h] [rbp-6Ch] BYREF
  int v26; // [rsp+D8h] [rbp-68h] BYREF
  int v27; // [rsp+DCh] [rbp-64h] BYREF
  int v28; // [rsp+E0h] [rbp-60h] BYREF
  DWORD v29; // [rsp+E4h] [rbp-5Ch] BYREF
  PSRWLOCK v30; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+100h] [rbp-40h] BYREF
  __int64 v34; // [rsp+108h] [rbp-38h] BYREF
  __int64 v35; // [rsp+110h] [rbp-30h] BYREF
  __int64 v36; // [rsp+118h] [rbp-28h] BYREF
  __int64 v37; // [rsp+120h] [rbp-20h] BYREF
  __int64 v38; // [rsp+128h] [rbp-18h] BYREF
  __int64 v39; // [rsp+130h] [rbp-10h] BYREF
  __int64 v40; // [rsp+138h] [rbp-8h] BYREF
  __int64 v41; // [rsp+140h] [rbp+0h] BYREF
  __int64 v42; // [rsp+148h] [rbp+8h] BYREF
  PSRWLOCK SRWLock[4]; // [rsp+150h] [rbp+10h] BYREF
  LPVOID Context[4]; // [rsp+170h] [rbp+30h] BYREF
  BOOL fPending; // [rsp+190h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+198h] [rbp+58h] BYREF
  unsigned __int16 *UserData; // [rsp+1B0h] [rbp+70h] BYREF
  int v48; // [rsp+1B8h] [rbp+78h]
  int v49; // [rsp+1BCh] [rbp+7Ch]
  void *v50; // [rsp+1C0h] [rbp+80h]
  int v51; // [rsp+1C8h] [rbp+88h]
  int v52; // [rsp+1CCh] [rbp+8Ch]
  __int64 *v53; // [rsp+1D0h] [rbp+90h]
  __int64 v54; // [rsp+1D8h] [rbp+98h]
  int *v55; // [rsp+1E0h] [rbp+A0h]
  __int64 v56; // [rsp+1E8h] [rbp+A8h]
  DWORD *v57; // [rsp+1F0h] [rbp+B0h]
  __int64 v58; // [rsp+1F8h] [rbp+B8h]
  void *retaddr; // [rsp+228h] [rbp+E8h]

  v21 = 0;
  v2 = *(int **)(a1 + 48);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_180084430(a1);
    v9 = sub_180094224(v16, sub_1800C7AC0);
    v17 = (_DWORD *)v9[1];
    if ( *v17 > 5u )
    {
      v32 = *((_QWORD *)v4 + 5);
      v22 = v4[15];
      v23 = v4[2];
      v33 = *((_QWORD *)v4 + 14);
      v34 = *((_QWORD *)v4 + 13);
      v18 = *(_QWORD *)(a1 + 48);
      v24 = v4[24];
      v35 = *((_QWORD *)v4 + 11);
      v36 = *((_QWORD *)v4 + 10);
      v25 = v4[18];
      v37 = *((_QWORD *)v4 + 8);
      v26 = v4[6];
      v38 = *((_QWORD *)v4 + 2);
      v27 = *v4;
      v39 = *((_QWORD *)v4 + 15);
      v28 = v4[14];
      v40 = *((_QWORD *)v4 + 6);
      v20 = v4[1];
      v41 = 0x1000000LL;
      v42 = 0LL;
      LODWORD(v9) = sub_1801C535C(
                      (int)v17,
                      (int)&dword_1806181B3,
                      (int)v18 + 8,
                      (__int64)&v42,
                      (__int64)&v41,
                      (__int64)&v20,
                      (__int64)&v40,
                      (__int64)&v28,
                      (__int64)&v39,
                      (__int64)&v27,
                      (__int64)&v38,
                      (__int64)&v26,
                      (__int64)&v37,
                      (__int64)&v25,
                      (__int64)&v36,
                      (__int64)&v35,
                      (__int64)&v24,
                      (__int64)&v34,
                      (__int64)&v33,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v32);
    }
  }
  else
  {
    v5 = *(RTL_SRWLOCK **)(a1 + 304);
    if ( v5 )
    {
      v7 = v5 + 31;
      AcquireSRWLockExclusive(v7);
      v8 = &v30;
      v6 = 1;
    }
    else
    {
      v6 = 2;
      v7 = 0LL;
      v8 = SRWLock;
    }
    *v8 = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock[0] )
      {
        SRWLock[1] = (PSRWLOCK)ReleaseSRWLockExclusive;
        Context[1] = SRWLock[0];
        ReleaseSRWLockExclusive(SRWLock[0]);
      }
    }
    if ( (v6 & 1) != 0 && v30 )
    {
      SRWLock[2] = (PSRWLOCK)ReleaseSRWLockExclusive;
      Context[2] = v30;
      ReleaseSRWLockExclusive(v30);
    }
    **(_DWORD **)(a1 + 48) = 2;
    if ( v7 )
    {
      SRWLock[3] = (PSRWLOCK)ReleaseSRWLockExclusive;
      Context[3] = v7;
      ReleaseSRWLockExclusive(v7);
    }
    Context[0] = 0LL;
    if ( InitOnceBeginInitialize(&stru_1806D7928, 0, &fPending, Context) && fPending )
    {
      Context[0] = &qword_1806D7930;
      qword_1806D7930 = (__int64)&off_180590DA8;
      qword_1806D7948 = (__int64)&unk_1806D4D30;
      atexit(sub_1800C7AC0);
      sub_1800AEE50(&qword_1806D7930, qword_1806D7948);
      InitOnceComplete(&stru_1806D7928, 0, &qword_1806D7930);
    }
    LODWORD(v9) = Context[0];
    v10 = *((_QWORD *)Context[0] + 1);
    if ( *(_DWORD *)v10 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *(_QWORD *)(a1 + 48);
      v29 = CurrentThreadId;
      v58 = 4LL;
      v56 = 4LL;
      v21 = *(_DWORD *)(v14 + 76);
      v57 = &v29;
      v55 = &v21;
      v53 = &v31;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v10 + 8);
      v31 = 0LL;
      v54 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v48 = *UserData;
      v50 = &unk_180618162;
      v49 = 2;
      v15 = *(_QWORD *)(v10 + 32);
      v51 = 80;
      v52 = 1;
      v20 = (unsigned int)&unk_1806206C2 - (unsigned int)&unk_1806122F0;
      LODWORD(v9) = EtwEventWriteTransfer(
                      v15,
                      &EventDescriptor,
                      (LPCGUID)(v14 + 8),
                      0LL,
                      5u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    v11 = a1 + 8;
    if ( *(_DWORD *)(v11 + 24) != GetCurrentThreadId() )
      sub_1801C67C8(retaddr, 944LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h", 2147943068LL);
    v12 = *(__int64 ***)v11;
    *(_DWORD *)(v11 + 24) = 0;
    while ( 1 )
    {
      v9 = *v12;
      if ( !*v12 )
        break;
      if ( v9 == (__int64 *)v11 )
      {
        v9 = *(__int64 **)(v11 + 16);
        *v12 = v9;
        break;
      }
      v12 = (__int64 **)(v9 + 2);
      *(_QWORD *)v11 = v9 + 2;
    }
    *(_QWORD *)v11 = 0LL;
  }
  return (int)v9;
}
