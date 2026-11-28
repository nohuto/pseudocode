/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C005BF70
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C005C2C0 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r10
  char v7; // r11
  char v8; // di
  bool *v9; // r12
  _DWORD *v10; // rbx
  __int64 v12; // r9
  __int64 v14; // rsi
  _BYTE *v15; // rcx
  unsigned int v16; // r15d
  __int64 v17; // r8
  char v18; // al
  int v19; // edx
  int v20; // eax
  unsigned int v21; // eax
  __int16 v22; // cx
  _DWORD *v23; // rbx
  __int64 v24; // rax
  int v25; // r9d
  int IsOffloadPossible; // ebx
  char v27; // al
  bool v28; // di
  _BYTE *v29; // rcx
  unsigned int v31; // eax
  __int16 v32; // cx
  __int64 v33; // rax
  __int64 v34; // r13
  int v35; // r9d
  int v36; // ebx
  char v37; // al
  bool v38; // r15
  bool v39; // al
  unsigned int v40; // eax
  _DWORD *v41; // rcx
  _BYTE *v42; // rcx
  bool v43; // al
  bool v44; // zf
  __int64 v45; // [rsp+38h] [rbp-91h]
  __int64 v46; // [rsp+38h] [rbp-91h]
  char v47[4]; // [rsp+70h] [rbp-59h] BYREF
  __int16 v48; // [rsp+74h] [rbp-55h] BYREF
  char v49; // [rsp+76h] [rbp-53h]
  char v50; // [rsp+77h] [rbp-52h]
  bool v51; // [rsp+78h] [rbp-51h]
  char v52; // [rsp+79h] [rbp-50h]
  char v53[6]; // [rsp+7Ah] [rbp-4Fh] BYREF
  _DWORD *v54; // [rsp+80h] [rbp-49h]
  _DWORD *v55; // [rsp+88h] [rbp-41h]
  bool *v56; // [rsp+90h] [rbp-39h]
  _DWORD *v57; // [rsp+98h] [rbp-31h]
  _QWORD v58[2]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v59[2]; // [rsp+B0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 688);
  v7 = 0;
  v8 = 0;
  v9 = a6;
  v10 = a3;
  v55 = a4;
  v12 = *(_QWORD *)(v6 + 8);
  v54 = a3;
  v57 = a2;
  v56 = a5;
  v14 = *(_QWORD *)(v12 + 24);
  v15 = *(_BYTE **)(v12 + 40);
  v58[0] = a6;
  v47[0] = 0;
  v52 = 0;
  v51 = 0;
  if ( !v14 )
    return 3221225659LL;
  v16 = 2 * *(_DWORD *)(a1 + 164);
  if ( (*(_DWORD *)(a1 + 620) & 0x80u) != 0 )
    return 3221225659LL;
  v17 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v12 )
    return 3221225659LL;
  if ( v15[89] >= 2u )
  {
    v7 = v15[213];
    v18 = v15[205];
    v8 = v15[206];
    v47[0] = v7;
    v52 = v18;
  }
  v19 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
  v20 = *(_DWORD *)(v14 + 308);
  if ( (_WORD)v19 != 23 )
  {
    if ( (v20 & 1) != 0 )
    {
      v21 = *(_DWORD *)(v14 + 260);
      if ( v21 )
      {
        if ( v21 >= v16 )
        {
          v22 = *(_WORD *)(a1 + 114);
          v23 = *(_DWORD **)(a1 + 672);
          v24 = *(_QWORD *)(v14 + 16);
          v25 = *(unsigned __int16 *)(a1 + 112);
          v49 = v7;
          v57 = v23;
          v48 = 1;
          IsOffloadPossible = WfpIsOffloadPossibleEx((_DWORD)v23, v19, v17, v25, v22, v17, v6, v24, (__int64)&v48);
          if ( IsOffloadPossible < 0
            || (IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v48, v53), IsOffloadPossible < 0)
            || v53[0] )
          {
            v27 = v50;
          }
          else
          {
            v27 = v50 & 0xF0;
          }
          v28 = (v27 & 2) != 0;
          v51 = v28;
          if ( IsOffloadPossible >= 0 )
          {
            IsOffloadPossible = -1073741823;
            if ( (v27 & 1) != 0 )
              IsOffloadPossible = 0;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
          {
            LODWORD(v45) = IsOffloadPossible;
            v59[1] = 0LL;
            v59[0] = a1;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v59,
              a1,
              (char)v57,
              18,
              IsOffloadPossible >= 0,
              v45);
          }
          if ( !IsOffloadPossible )
          {
            *v54 = *(_DWORD *)(v14 + 260);
            *v55 = *(_DWORD *)(v14 + 264);
            *v56 = 1;
            v29 = (_BYTE *)v58[0];
            *(_BYTE *)v58[0] = 1;
            if ( v28 )
              *v29 = v52 & 1;
            *a2 = 1;
            return 0LL;
          }
          v10 = v54;
        }
      }
    }
    if ( (*(_DWORD *)(v14 + 308) & 1) != 0 )
    {
      v40 = *(_DWORD *)(v14 + 244);
      if ( v40 )
      {
        if ( v40 >= v16
          && !(unsigned int)InetInspectOffload(
                              a1,
                              *(_QWORD *)(a1 + 672),
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              v12,
                              *(_WORD *)(a1 + 112),
                              *(_WORD *)(a1 + 114),
                              *(_QWORD *)(a1 + 24),
                              *(_QWORD *)(a1 + 688),
                              1,
                              0,
                              *(_QWORD *)(v14 + 16),
                              v47[0]) )
        {
          v41 = v55;
          *v10 = *(_DWORD *)(v14 + 244);
          *v41 = *(_DWORD *)(v14 + 248);
          *v56 = (*(_DWORD *)(v14 + 252) & 3) == 1;
          v42 = (_BYTE *)v58[0];
          v43 = (*(_DWORD *)(v14 + 252) & 0xC) == 4;
          v44 = !v51;
          *(_BYTE *)v58[0] = v43;
          if ( !v44 )
            *v42 = v52 & v43;
          *a2 = 0;
          return 0LL;
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v20 & 2) == 0 )
    return 3221225659LL;
  v31 = *(_DWORD *)(v14 + 272);
  if ( !v31 || v31 < v16 )
    return 3221225659LL;
  v32 = *(_WORD *)(a1 + 114);
  v33 = *(_QWORD *)(v14 + 16);
  v34 = *(_QWORD *)(a1 + 672);
  v35 = *(unsigned __int16 *)(a1 + 112);
  v49 = v7;
  v48 = 1;
  v36 = WfpIsOffloadPossibleEx(v34, 23, v17, v35, v32, v17, v6, v33, (__int64)&v48);
  if ( v36 < 0 || (v36 = KfdCheckOffloadFastLayers((unsigned __int8)v48, v47), v36 < 0) || v47[0] )
    v37 = v50;
  else
    v37 = v50 & 0xF0;
  v38 = (v37 & 2) != 0;
  if ( v36 >= 0 )
  {
    v36 = -1073741823;
    if ( (v37 & 1) != 0 )
      v36 = 0;
    v9 = (bool *)v58[0];
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    LODWORD(v46) = v36;
    v58[1] = 0LL;
    v58[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v58,
      a1,
      v34,
      18,
      v36 >= 0,
      v46);
  }
  if ( v36 )
    return 3221225659LL;
  *v54 = *(_DWORD *)(v14 + 272);
  *v55 = *(_DWORD *)(v14 + 276);
  *v56 = (*(_DWORD *)(v14 + 280) & 0xC) == 4;
  v39 = (*(_DWORD *)(v14 + 280) & 3) == 1;
  *v9 = v39;
  if ( v38 )
    *v9 = v8 & v39;
  *v57 = 1;
  return 0LL;
}
