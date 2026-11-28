/*
 * XREFs of RssResetInitialStateHelper @ 0x1C02563D8
 * Callers:
 *     RssResetInitialStateUnderLock @ 0x1C0256A88 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01B8314 (RssMaximumInitialProcessors.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01B88F0 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0254AD4 (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0254C34 (RssQueueUpdateAdapterUnderLock.c)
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
  unsigned __int16 v27; // r13
  char *v28; // rbx
  unsigned __int8 v29; // dl
  __int16 v30; // r8
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // r8d
  unsigned __int8 v34; // r13
  int v35; // r12d
  unsigned int v36; // r14d
  BYTE v37; // r9
  unsigned __int64 v38; // r15
  __int64 v39; // rdx
  unsigned __int8 v40; // al
  __int64 v41; // rax
  char ProcessorIndexFromNumber; // al
  char v43; // cl
  __int64 v44; // rax
  int v45; // ebx
  unsigned int v46; // eax
  __int64 *v47; // r12
  __int64 v48; // rbx
  unsigned int v49; // r15d
  unsigned int v50; // r13d
  char *v51; // rdi
  unsigned int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned __int64 v55; // r15
  __int64 v56; // rax
  char v57; // al
  char Data1; // dl
  unsigned int v59; // r15d
  __int64 v60; // rax
  bool v61; // zf
  unsigned __int8 v63; // [rsp+48h] [rbp-29h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v65; // [rsp+50h] [rbp-21h]
  int v66; // [rsp+58h] [rbp-19h]
  unsigned int v67; // [rsp+5Ch] [rbp-15h]
  int v68; // [rsp+60h] [rbp-11h]
  __int64 v69; // [rsp+68h] [rbp-9h]
  __int64 *v70; // [rsp+70h] [rbp-1h]
  GUID v71; // [rsp+78h] [rbp+7h] BYREF
  GUID v72; // [rsp+88h] [rbp+17h] BYREF

  v2 = (__int64 *)RssAdapterList;
  v68 = a1;
  v3 = a1;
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
  v63 = v9;
  v10 = a2 < v5 ? a2 : 0;
  v66 = v10;
  if ( v10 > v4 )
  {
    v66 = a2 < v5 ? a2 : 0;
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
        v66 = v10;
      }
      v9 = v13;
    }
    while ( v10 > v4 );
    v63 = v13;
  }
  v23 = (__int64 *)RssAdapterList;
  v67 = 0;
  v24 = 0;
  while ( v23 != &RssAdapterList )
  {
    v25 = (__int64)v23;
    v23 = (__int64 *)*v23;
    v70 = v23;
    if ( *(_DWORD *)(v25 + 132) == v3 && *(_DWORD *)(v25 + 152) == 3 )
    {
      v26 = RssNumaCommit;
      v27 = 0;
      v28 = (char *)RssProcessors
          + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v25 + 158)];
      memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
      v29 = 0;
      if ( *(_BYTE *)(v25 + 162) )
      {
        v30 = 1;
        do
        {
          v31 = *(unsigned __int16 *)&v28[64 * (unsigned __int64)*(unsigned __int8 *)(v29 + v25 + 24) + 36];
          if ( v26[v31] != (_BYTE)v30 )
          {
            v26[v31] = v30;
            v27 += v30;
            if ( v27 == (unsigned int)RssMaximumInitialProcessors(v25) )
              break;
          }
          v29 += v30;
        }
        while ( v29 < *(_BYTE *)(v25 + 162) );
      }
      v32 = RssMaximumInitialProcessors(v25);
      if ( v33 > v32 )
        v33 = RssMaximumInitialProcessors(v25);
      LODWORD(v69) = v33 % v27;
      v65 = v33 / v27 + 1;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 16));
      ProcNumber.Group = *(_WORD *)(v25 + 158);
      v34 = 0;
      if ( *(_BYTE *)(v25 + 162) )
      {
        v35 = v69;
        v36 = v65;
        while ( 1 )
        {
          v37 = *(_BYTE *)(v34 + v25 + 24);
          v38 = (unsigned __int64)v37 << 6;
          v69 = v37;
          if ( v28[v38 + 39] != RssEpoch )
          {
            v39 = *(unsigned __int16 *)&v28[v38 + 36];
            v40 = *((_BYTE *)RssNumaCommit + v39);
            if ( v40 )
            {
              if ( v40 <= v36 )
              {
                if ( v40 != v36 )
                  goto LABEL_37;
                if ( v35 )
                  break;
              }
            }
          }
LABEL_46:
          if ( ++v34 >= *(_BYTE *)(v25 + 162) )
          {
            v10 = v66;
            v9 = v63;
            v23 = v70;
            goto LABEL_48;
          }
        }
        --v35;
LABEL_37:
        *((_BYTE *)RssNumaCommit + v39) = v40 + 1;
        v41 = *(_QWORD *)&v28[v38 + 24];
        if ( v41 != v25 )
        {
          if ( v41 )
            v65 = *(_DWORD *)(v41 + 124);
          else
            v65 = 0;
          ProcNumber.Number = v37;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x40) != 0 )
          {
            *(_QWORD *)v71.Data4 = 0LL;
            *(_QWORD *)&v71.Data1 = &unk_1C02023A4;
            *(_DWORD *)v71.Data4 = *(_DWORD *)(v25 + 124);
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
            McTemplateK0qqqq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_PROCESSOR_ASSIGNMENT,
              &v71,
              *(_DWORD *)(v25 + 124),
              ProcessorIndexFromNumber,
              v65,
              0);
          }
          RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v25 + 124));
          *(_QWORD *)&v28[v38] = 0LL;
          *(_QWORD *)&v28[v38 + 8] = 0LL;
          v28[v38 + 38] = 0;
          v28[v38 + 40] = 0;
          *(_QWORD *)&v28[v38 + 24] = v25;
        }
        v43 = v69;
        v28[v38 + 39] = RssEpoch;
        v44 = *(_QWORD *)(v25 + 104) | (1LL << v43);
        ++*(_BYTE *)(v25 + 160);
        *(_QWORD *)(v25 + 104) = v44;
        goto LABEL_46;
      }
LABEL_48:
      v45 = *(unsigned __int8 *)(v25 + 160);
      RssInitializeIndirectionTable(v25);
      *(_DWORD *)(v25 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(v25);
      v24 = v45 + v67 + *(unsigned __int8 *)(v25 + 160);
      v67 = v24;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 16));
      v3 = v68;
      v46 = v10 - 1;
      if ( (unsigned __int8)v45 <= v9 )
        v46 = v10;
      v10 = v46;
      v66 = v46;
    }
  }
  v47 = (__int64 *)RssAdapterList;
  while ( v47 != &RssAdapterList )
  {
    v48 = (__int64)v47;
    v47 = (__int64 *)*v47;
    if ( *(_DWORD *)(v48 + 132) == v3 && (unsigned int)(*(_DWORD *)(v48 + 152) - 2) > 2 )
    {
      v65 = 0;
      v49 = 0;
      v50 = v9 + 1;
      if ( !v10 )
        v50 = v9;
      if ( v50 > (unsigned int)RssMaximumInitialProcessors(v48) )
        v50 = RssMaximumInitialProcessors(v48);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v48 + 16));
      ProcNumber.Reserved = 0;
      ProcNumber.Group = *(_WORD *)(v48 + 158);
      v51 = (char *)RssProcessors
          + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v48 + 158)];
      if ( *(_BYTE *)(v48 + 162) )
      {
        v52 = 0;
        do
        {
          if ( v49 >= v50 )
            break;
          v53 = v52++;
          LODWORD(v70) = v52;
          v54 = *(unsigned __int8 *)(v53 + v48 + 24);
          ProcNumber.Number = v54;
          v55 = (unsigned __int64)(unsigned int)v54 << 6;
          *(_QWORD *)&v71.Data1 = v54;
          if ( v51[v55 + 39] == RssEpoch )
          {
            v49 = v65;
          }
          else
          {
            v56 = *(_QWORD *)&v51[v55 + 24];
            if ( v56 != v48 )
            {
              if ( v56 )
                LODWORD(v69) = *(_DWORD *)(v56 + 124);
              else
                LODWORD(v69) = 0;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x40) != 0 )
              {
                *(_QWORD *)&v72.Data1 = &unk_1C02023A4;
                *(_QWORD *)v72.Data4 = 0LL;
                *(_DWORD *)v72.Data4 = *(_DWORD *)(v48 + 124);
                v57 = KeGetProcessorIndexFromNumber(&ProcNumber);
                McTemplateK0qqqq(
                  (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                  &RSS_PROCESSOR_ASSIGNMENT,
                  &v72,
                  *(_DWORD *)(v48 + 124),
                  v57,
                  v69,
                  0);
              }
              RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v48 + 124));
              v52 = (unsigned int)v70;
              *(_QWORD *)&v51[v55] = 0LL;
              *(_QWORD *)&v51[v55 + 8] = 0LL;
              v51[v55 + 38] = 0;
              v51[v55 + 40] = 0;
              *(_QWORD *)&v51[v55 + 24] = v48;
            }
            Data1 = v71.Data1;
            v51[v55 + 39] = RssEpoch;
            v59 = v65;
            v60 = *(_QWORD *)(v48 + 104) | (1LL << Data1);
            ++*(_BYTE *)(v48 + 160);
            v49 = v59 + 1;
            *(_QWORD *)(v48 + 104) = v60;
            v65 = v49;
            *(_BYTE *)(v48 + 163) = Data1;
          }
        }
        while ( v52 < *(unsigned __int8 *)(v48 + 162) );
        v10 = v66;
        v9 = v63;
      }
      RssInitializeIndirectionTable(v48);
      *(_DWORD *)(v48 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(v48);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v48 + 16));
      v24 = v49 + v67;
      v61 = v49 == (unsigned __int8)(v9 + 1);
      v67 += v49;
      v3 = v68;
      if ( v61 )
        v66 = --v10;
    }
  }
  return v24;
}
