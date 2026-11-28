/*
 * XREFs of sub_1800A8B70 @ 0x1800A8B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4C14 @ 0x1801C4C14 (sub_1801C4C14.c)
 *     sub_1801C4EF4 @ 0x1801C4EF4 (sub_1801C4EF4.c)
 *     sub_1801C4FCC @ 0x1801C4FCC (sub_1801C4FCC.c)
 *     sub_1801C79D4 @ 0x1801C79D4 (sub_1801C79D4.c)
 */

char __fastcall sub_1800A8B70(BOOL a1, unsigned __int16 *a2, __int64 a3, int a4, BOOL *a5, int *a6, char a7, void *a8)
{
  __int64 v12; // rax
  _DWORD *v13; // rcx
  unsigned __int16 **v14; // rsi
  PVOID v15; // r8
  ULONGLONG *v16; // r9
  GUID v17; // xmm0
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  int v21; // eax
  __int16 v22; // cx
  int v23; // ecx
  _DWORD *v24; // rcx
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  int v28; // r8d
  int v29; // r9d
  int v30; // eax
  __int16 v31; // cx
  int v32; // ecx
  int v33; // r9d
  int v34; // eax
  __int16 v35; // cx
  int v36; // ecx
  __int16 v38; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v39; // [rsp+B2h] [rbp-7Eh] BYREF
  int v40; // [rsp+B4h] [rbp-7Ch] BYREF
  int v41; // [rsp+B8h] [rbp-78h] BYREF
  int v42; // [rsp+BCh] [rbp-74h] BYREF
  int v43; // [rsp+C0h] [rbp-70h] BYREF
  int v44; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v45; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v52; // [rsp+100h] [rbp-30h] BYREF
  LPVOID Context; // [rsp+108h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+110h] [rbp-20h] BYREF
  GUID ProviderId; // [rsp+118h] [rbp-18h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D7950, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_1806D7958;
    qword_1806D7958 = (__int64)&off_180590DA8;
    CallbackContext = &unk_1806D4D68;
    atexit(sub_1800C6EC0);
    v14 = (unsigned __int16 **)CallbackContext;
    qword_1806D7960 = (__int64)CallbackContext;
    byte_1806D7968 = 1;
    v15 = CallbackContext;
    v16 = (ULONGLONG *)((char *)CallbackContext + 32);
    v17 = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    *((_QWORD *)CallbackContext + 5) = 0LL;
    v14[6] = 0LL;
    ProviderId = v17;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)EnableCallback, v15, v16) )
      EtwEventSetInformation((REGHANDLE)v14[4], (EVENT_INFO_CLASS)2, v14[1], *v14[1]);
    dword_1806D796C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1806D7958 + 8))(&qword_1806D7958);
    InitOnceComplete(&stru_1806D7950, 0, &qword_1806D7958);
  }
  LOBYTE(v12) = (_BYTE)Context;
  v13 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v13 && *v13 )
  {
    if ( a5 )
    {
      v12 = sub_1801C79D4(v13, sub_1800C6EC0);
      if ( **(_DWORD **)(v12 + 8) > 5u )
      {
        LOBYTE(v12) = sub_1800483F8(*(_QWORD *)(v12 + 8), 2LL);
        if ( (_BYTE)v12 )
        {
          fPending = *a5;
          LOBYTE(v38) = a4 != 0;
          Context = a8;
          v21 = -1;
          if ( a2 )
            v22 = *((unsigned __int8 *)a2 + 4);
          else
            v22 = -1;
          v39 = v22;
          if ( a2 )
            v23 = a2[1];
          else
            v23 = -1;
          v40 = v23;
          if ( a2 )
            v21 = *a2;
          v41 = v21;
          v42 = a1;
          LOBYTE(v12) = sub_1801C4FCC(
                          v20,
                          (unsigned int)&unk_180612A6D,
                          v19,
                          v20,
                          (__int64)&v42,
                          (__int64)&v41,
                          (__int64)&v40,
                          (__int64)&v39,
                          (__int64)&v38,
                          (__int64)&fPending,
                          (__int64)&Context);
        }
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( a4 )
        {
          v12 = sub_1801C79D4(v18, sub_1800C6EC0);
          v24 = *(_DWORD **)(v12 + 8);
          if ( *v24 > 5u )
          {
            LOBYTE(v12) = sub_1800483F8((__int64)v24, 10LL);
            if ( (_BYTE)v12 )
            {
              v42 = *a5;
              v39 = *((unsigned __int8 *)a2 + 4);
              v41 = a2[1];
              v40 = *a2;
              Context = a8;
              LOBYTE(v38) = 1;
              fPending = a1;
              LOBYTE(v12) = sub_1801C4FCC(
                              v25,
                              (unsigned int)&unk_1806129F5,
                              v26,
                              v27,
                              (__int64)&fPending,
                              (__int64)&v40,
                              (__int64)&v41,
                              (__int64)&v39,
                              (__int64)&v38,
                              (__int64)&v42,
                              (__int64)&Context);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v12 = sub_1801C79D4(v13, sub_1800C6EC0);
      if ( **(_DWORD **)(v12 + 8) > 5u )
      {
        LOBYTE(v12) = sub_1800483F8(*(_QWORD *)(v12 + 8), 4LL);
        if ( (_BYTE)v12 )
        {
          Context = a8;
          LOBYTE(v39) = a4 != 0;
          LOBYTE(v38) = a7;
          v42 = *a6;
          v30 = -1;
          if ( a2 )
            v31 = *((unsigned __int8 *)a2 + 4);
          else
            v31 = -1;
          LOWORD(fPending) = v31;
          if ( a2 )
            v32 = a2[1];
          else
            v32 = -1;
          v41 = v32;
          if ( a2 )
            v30 = *a2;
          v40 = v30;
          v43 = a1;
          LOBYTE(v12) = sub_1801C4EF4(
                          v29,
                          (unsigned int)&unk_180612BFE,
                          v28,
                          v29,
                          (__int64)&v43,
                          (__int64)&v40,
                          (__int64)&v41,
                          (__int64)&fPending,
                          (__int64)&v39,
                          (__int64)&v42,
                          (__int64)&v38,
                          (__int64)&Context);
        }
      }
    }
    else if ( a3 )
    {
      v12 = sub_1801C79D4(v13, sub_1800C6EC0);
      if ( **(_DWORD **)(v12 + 8) > 2u )
      {
        LOBYTE(v12) = sub_1800483F8(*(_QWORD *)(v12 + 8), 1LL);
        if ( (_BYTE)v12 )
        {
          v43 = *(_DWORD *)(a3 + 80);
          v45 = *(_QWORD *)(a3 + 88);
          v42 = *(_DWORD *)(a3 + 32);
          v46 = *(_QWORD *)(a3 + 40);
          v47 = *(_QWORD *)(a3 + 48);
          v48 = *(_QWORD *)(a3 + 96);
          v49 = *(_QWORD *)(a3 + 72);
          LOWORD(fPending) = *(_WORD *)(a3 + 56);
          v50 = *(_QWORD *)(a3 + 64);
          v51 = *(_QWORD *)(a3 + 16);
          v52 = *(_QWORD *)(a3 + 24);
          v39 = *(_WORD *)(a3 + 4);
          *(_QWORD *)&ProviderId.Data1 = *(_QWORD *)(a3 + 8);
          v41 = *(_DWORD *)a3;
          v34 = -1;
          if ( a2 )
            v35 = *((unsigned __int8 *)a2 + 4);
          else
            v35 = -1;
          v38 = v35;
          if ( a2 )
            v36 = a2[1];
          else
            v36 = -1;
          v40 = v36;
          if ( a2 )
            v34 = *a2;
          v44 = v34;
          LODWORD(Context) = a1;
          LOBYTE(v12) = sub_1801C4C14(
                          v33,
                          (int)&dword_180612ADE,
                          (__int64)&Context,
                          (__int64)&v44,
                          (__int64)&v40,
                          (__int64)&v38,
                          (__int64)&v41,
                          (__int64)&ProviderId,
                          (__int64)&v39,
                          (__int64)&v52,
                          (__int64)&v51,
                          (__int64)&v50,
                          (__int64)&fPending,
                          (__int64)&v49,
                          (__int64)&v48,
                          (__int64)&v47,
                          (__int64)&v46,
                          (__int64)&v42,
                          (__int64)&v45,
                          (__int64)&v43);
        }
      }
    }
  }
  return v12;
}
