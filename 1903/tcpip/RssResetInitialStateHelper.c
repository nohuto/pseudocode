/*
 * XREFs of RssResetInitialStateHelper @ 0x1C025A410
 * Callers:
 *     RssResetInitialStateUnderLock @ 0x1C025AADC (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01BBA94 (RssMaximumInitialProcessors.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01BC070 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0258A94 (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0258BF0 (RssQueueUpdateAdapterUnderLock.c)
 */

__int64 __fastcall RssResetInitialStateHelper(int a1, unsigned int a2)
{
  __int64 *v2; // r9
  int v3; // r15d
  unsigned int v4; // r8d
  unsigned int v5; // r10d
  __int64 v6; // rcx
  int v7; // eax
  int v8; // r10d
  unsigned __int8 v9; // r14
  unsigned int v10; // esi
  __int64 *v11; // r9
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // r11
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // r10d
  unsigned int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // r10d
  int v22; // r8d
  __int64 *v23; // r12
  unsigned int v24; // r13d
  __int64 v25; // rdi
  _BYTE *v26; // r15
  char *v27; // rbx
  unsigned __int16 v28; // r13
  unsigned __int8 v29; // dl
  __int16 v30; // r8
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // r8d
  unsigned int v34; // r13d
  unsigned __int8 v35; // dl
  unsigned int v36; // r12d
  BYTE v37; // r10
  unsigned __int64 v38; // r15
  __int64 v39; // r8
  unsigned __int8 v40; // al
  __int64 v41; // rax
  int v42; // r13d
  char ProcessorIndexFromNumber; // al
  char v44; // cl
  __int64 v45; // rax
  int v46; // ebx
  unsigned int v47; // eax
  __int64 *v48; // r12
  __int64 v49; // rbx
  unsigned int v50; // r15d
  unsigned int v51; // r13d
  char *v52; // rdi
  unsigned int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rax
  unsigned __int64 v56; // r15
  __int64 v57; // rax
  char v58; // al
  char v59; // dl
  unsigned int v60; // r15d
  __int64 v61; // rax
  bool v62; // zf
  char v64; // [rsp+48h] [rbp-29h]
  unsigned __int8 v65; // [rsp+49h] [rbp-28h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+4Ch] [rbp-25h] BYREF
  int v67; // [rsp+50h] [rbp-21h]
  unsigned int v68; // [rsp+54h] [rbp-1Dh]
  unsigned int v69; // [rsp+58h] [rbp-19h]
  int v70; // [rsp+5Ch] [rbp-15h]
  __int64 v71; // [rsp+60h] [rbp-11h]
  __int64 *v72; // [rsp+68h] [rbp-9h]
  __int64 v73; // [rsp+70h] [rbp-1h]
  GUID v74; // [rsp+78h] [rbp+7h] BYREF
  GUID v75; // [rsp+88h] [rbp+17h] BYREF

  v2 = (__int64 *)RssAdapterList;
  v70 = a1;
  v3 = a1;
  ProcNumber = 0;
  v4 = 0;
  v5 = 0;
  while ( v2 != &RssAdapterList )
  {
    v6 = (__int64)v2;
    v2 = (__int64 *)*v2;
    if ( *(_DWORD *)(v6 + 132) == v3 && ((*(_DWORD *)(v6 + 152) - 2) & 0xFFFFFFFD) != 0 )
    {
      v7 = RssMaximumInitialProcessors(v6);
      v5 = v7 + v8;
    }
  }
  v9 = a2 >= v5 ? 0x40 : 0;
  v65 = v9;
  v10 = a2 < v5 ? a2 : 0;
  v67 = v10;
  if ( v10 > v4 )
  {
    v67 = a2 < v5 ? a2 : 0;
    do
    {
      v11 = (__int64 *)RssAdapterList;
      v12 = v10 / v4;
      v13 = v9 + v12;
      if ( (__int64 *)RssAdapterList != &RssAdapterList )
      {
        do
        {
          v14 = (__int64)v11;
          v11 = (__int64 *)*v11;
          if ( *(_DWORD *)(v14 + 132) == v3 && ((*(_DWORD *)(v14 + 152) - 2) & 0xFFFFFFFD) != 0 )
          {
            v15 = RssMaximumInitialProcessors(v14);
            if ( v15 > v17 )
            {
              v18 = RssMaximumInitialProcessors(v16);
              if ( v18 <= v13 )
              {
                v20 = RssMaximumInitialProcessors(v19);
                v10 += v21 - v20;
                v4 = v22 - 1;
              }
              else
              {
                v10 -= v12;
              }
            }
          }
        }
        while ( v11 != &RssAdapterList );
        v67 = v10;
      }
      v9 = v13;
    }
    while ( v10 > v4 );
    v65 = v13;
  }
  v23 = (__int64 *)RssAdapterList;
  v69 = 0;
  v24 = 0;
  while ( v23 != &RssAdapterList )
  {
    v25 = (__int64)v23;
    v23 = (__int64 *)*v23;
    v72 = v23;
    if ( *(_DWORD *)(v25 + 132) == v3 && *(_DWORD *)(v25 + 152) == 3 )
    {
      v26 = RssNumaCommit;
      v27 = (char *)RssProcessors
          + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v25 + 158)];
      v28 = 0;
      memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
      v29 = 0;
      if ( *(_BYTE *)(v25 + 162) )
      {
        v30 = 1;
        do
        {
          v31 = *(unsigned __int16 *)&v27[64 * (unsigned __int64)*(unsigned __int8 *)(v29 + v25 + 24) + 36];
          if ( v26[v31] != (_BYTE)v30 )
          {
            v26[v31] = v30;
            v28 += v30;
            if ( v28 == (unsigned int)RssMaximumInitialProcessors(v25) )
              break;
          }
          v29 += v30;
        }
        while ( v29 < *(_BYTE *)(v25 + 162) );
      }
      v32 = RssMaximumInitialProcessors(v25);
      if ( v33 > v32 )
        v33 = RssMaximumInitialProcessors(v25);
      v68 = v33 % v28;
      LODWORD(v71) = v33 / v28 + 1;
      v34 = v68;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 16));
      ProcNumber.Group = *(_WORD *)(v25 + 158);
      v35 = 0;
      v64 = 0;
      if ( *(_BYTE *)(v25 + 162) )
      {
        v36 = v71;
        while ( 1 )
        {
          v37 = *(_BYTE *)(v35 + v25 + 24);
          v38 = (unsigned __int64)v37 << 6;
          v71 = v37;
          if ( v27[v38 + 39] != RssEpoch )
          {
            v39 = *(unsigned __int16 *)&v27[v38 + 36];
            v40 = *((_BYTE *)RssNumaCommit + v39);
            if ( v40 )
            {
              if ( v40 <= v36 )
              {
                if ( v40 != v36 )
                  goto LABEL_37;
                if ( v34 )
                  break;
              }
            }
          }
LABEL_46:
          v64 = ++v35;
          if ( v35 >= *(_BYTE *)(v25 + 162) )
          {
            v10 = v67;
            v9 = v65;
            v23 = v72;
            goto LABEL_48;
          }
        }
        v68 = --v34;
LABEL_37:
        *((_BYTE *)RssNumaCommit + v39) = v40 + 1;
        v41 = *(_QWORD *)&v27[v38 + 24];
        if ( v41 != v25 )
        {
          if ( v41 )
            v42 = *(_DWORD *)(v41 + 124);
          else
            LOBYTE(v42) = 0;
          ProcNumber.Number = v37;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            *(_QWORD *)&v74.Data1 = 0LL;
            *(_QWORD *)v74.Data4 = 0LL;
            if ( (byte_1C020AC96 & 0x40) != 0 )
            {
              *(_DWORD *)&v74.Data4[4] = 0;
              *(_QWORD *)&v74.Data1 = &unk_1C02062A4;
              *(_DWORD *)v74.Data4 = *(_DWORD *)(v25 + 124);
              ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
              McTemplateK0qqqq(
                (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_PROCESSOR_ASSIGNMENT,
                &v74,
                *(_DWORD *)(v25 + 124),
                ProcessorIndexFromNumber,
                v42,
                0);
            }
          }
          RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v25 + 124));
          v35 = v64;
          v34 = v68;
          *(_QWORD *)&v27[v38] = 0LL;
          *(_QWORD *)&v27[v38 + 8] = 0LL;
          v27[v38 + 38] = 0;
          v27[v38 + 40] = 0;
          *(_QWORD *)&v27[v38 + 24] = v25;
        }
        v44 = v71;
        v27[v38 + 39] = RssEpoch;
        v45 = *(_QWORD *)(v25 + 104) | (1LL << v44);
        ++*(_BYTE *)(v25 + 160);
        *(_QWORD *)(v25 + 104) = v45;
        goto LABEL_46;
      }
LABEL_48:
      v46 = *(unsigned __int8 *)(v25 + 160);
      RssInitializeIndirectionTable(v25);
      *(_DWORD *)(v25 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(v25);
      v24 = v46 + v69 + *(unsigned __int8 *)(v25 + 160);
      v69 = v24;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 16));
      v3 = v70;
      v47 = v10 - 1;
      if ( (unsigned __int8)v46 <= v9 )
        v47 = v10;
      v10 = v47;
      v67 = v47;
    }
  }
  v48 = (__int64 *)RssAdapterList;
  while ( v48 != &RssAdapterList )
  {
    v49 = (__int64)v48;
    v48 = (__int64 *)*v48;
    *(_QWORD *)&v74.Data1 = v48;
    if ( *(_DWORD *)(v49 + 132) == v3 && (unsigned int)(*(_DWORD *)(v49 + 152) - 2) > 2 )
    {
      v68 = 0;
      v50 = 0;
      v51 = v9 + 1;
      if ( !v10 )
        v51 = v9;
      if ( v51 > (unsigned int)RssMaximumInitialProcessors(v49) )
        v51 = RssMaximumInitialProcessors(v49);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v49 + 16));
      ProcNumber.Reserved = 0;
      ProcNumber.Group = *(_WORD *)(v49 + 158);
      v52 = (char *)RssProcessors
          + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v49 + 158)];
      if ( *(_BYTE *)(v49 + 162) )
      {
        v53 = 0;
        do
        {
          if ( v50 >= v51 )
            break;
          v54 = v53++;
          LODWORD(v72) = v53;
          v55 = *(unsigned __int8 *)(v54 + v49 + 24);
          ProcNumber.Number = v55;
          v56 = (unsigned __int64)(unsigned int)v55 << 6;
          v73 = v55;
          if ( v52[v56 + 39] == RssEpoch )
          {
            v50 = v68;
          }
          else
          {
            v57 = *(_QWORD *)&v52[v56 + 24];
            if ( v57 != v49 )
            {
              if ( v57 )
                LODWORD(v71) = *(_DWORD *)(v57 + 124);
              else
                LODWORD(v71) = 0;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                *(_QWORD *)&v75.Data1 = 0LL;
                *(_QWORD *)v75.Data4 = 0LL;
                if ( (byte_1C020AC96 & 0x40) != 0 )
                {
                  *(_QWORD *)v75.Data4 = *(unsigned int *)(v49 + 124);
                  *(_QWORD *)&v75.Data1 = &unk_1C02062A4;
                  v58 = KeGetProcessorIndexFromNumber(&ProcNumber);
                  McTemplateK0qqqq(
                    (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                    &RSS_PROCESSOR_ASSIGNMENT,
                    &v75,
                    *(_DWORD *)(v49 + 124),
                    v58,
                    v71,
                    0);
                }
              }
              RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v49 + 124));
              v53 = (unsigned int)v72;
              *(_QWORD *)&v52[v56] = 0LL;
              *(_QWORD *)&v52[v56 + 8] = 0LL;
              v52[v56 + 38] = 0;
              v52[v56 + 40] = 0;
              *(_QWORD *)&v52[v56 + 24] = v49;
            }
            v59 = v73;
            v52[v56 + 39] = RssEpoch;
            v60 = v68;
            v61 = *(_QWORD *)(v49 + 104) | (1LL << v59);
            ++*(_BYTE *)(v49 + 160);
            v50 = v60 + 1;
            *(_QWORD *)(v49 + 104) = v61;
            v68 = v50;
            *(_BYTE *)(v49 + 163) = v59;
          }
        }
        while ( v53 < *(unsigned __int8 *)(v49 + 162) );
        v10 = v67;
        v9 = v65;
        v48 = *(__int64 **)&v74.Data1;
      }
      RssInitializeIndirectionTable(v49);
      *(_DWORD *)(v49 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(v49);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v49 + 16));
      v24 = v50 + v69;
      v62 = v50 == (unsigned __int8)(v9 + 1);
      v69 += v50;
      v3 = v70;
      if ( v62 )
        v67 = --v10;
    }
  }
  return v24;
}
