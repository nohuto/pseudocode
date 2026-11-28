/*
 * XREFs of sub_1800A27E0 @ 0x1800A27E0
 * Callers:
 *     sub_1800A26C0 @ 0x1800A26C0 (sub_1800A26C0.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

ULONG __fastcall sub_1800A27E0(int *a1)
{
  ULONG result; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int16 *v5; // rax
  REGHANDLE v6; // rcx
  _DWORD v7[2]; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  BOOL fPending; // [rsp+40h] [rbp+7h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v12; // [rsp+60h] [rbp+27h]
  int v13; // [rsp+64h] [rbp+2Bh]
  void *v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+70h] [rbp+37h]
  int v16; // [rsp+74h] [rbp+3Bh]
  _DWORD *v17; // [rsp+78h] [rbp+3Fh]
  int v18; // [rsp+80h] [rbp+47h]
  int v19; // [rsp+84h] [rbp+4Bh]

  Context = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D7978, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_1806D7980;
    qword_1806D7980 = (__int64)&off_180590DA8;
    qword_1806D7998 = (__int64)&unk_1806D4DA0;
    atexit(sub_1800C6820);
    sub_1800AEE50(&qword_1806D7980, qword_1806D7998);
    InitOnceComplete(&stru_1806D7978, 0, &qword_1806D7980);
  }
  result = (unsigned int)Context;
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v19 = 0;
    EventDescriptor.Keyword = 0LL;
    v7[0] = v4;
    v17 = v7;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v5 = *(unsigned __int16 **)(v3 + 8);
    v6 = *(_QWORD *)(v3 + 32);
    UserData = v5;
    v18 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v12 = *v5;
    v14 = &unk_1806170E0;
    v13 = 2;
    v15 = 37;
    v16 = 1;
    v7[1] = (unsigned int)&unk_1806206C2 - (unsigned int)&unk_1806122F0;
    return EtwEventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
