/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00DAE7C
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00DA8C0 (NtfsQueryNameInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1C01BB754 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01BBAA4 (NtfsAddLinkInformationToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C0045730 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsBuildExtendName @ 0x1C0152B94 (NtfsBuildExtendName.c)
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        _BYTE *a4,
        char a5,
        __int64 a6)
{
  __int16 v6; // ax
  __int64 v7; // rbx
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 Scb; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _UNICODE_STRING v21; // xmm0
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  const UNICODE_STRING *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx

  v6 = *(_WORD *)a2;
  v7 = 0LL;
  v11 = 0;
  v12 = a2;
  if ( *(_WORD *)a2 != 1794 )
    v12 = *(_QWORD *)(a2 + 168);
  *a4 = 0;
  Scb = 0LL;
  if ( v6 != 1794 )
    Scb = a2;
  RtlInitUnicodeString(a3, 0LL);
  v15 = *(unsigned int *)(v12 + 8);
  if ( (unsigned int)v15 <= 0xB )
  {
    v21 = (_UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v15);
LABEL_18:
    *a3 = v21;
    return v11;
  }
  v16 = *(_DWORD *)(v12 + 4);
  if ( (v16 & 0x100) != 0 )
  {
    v22 = *(_QWORD **)(v12 + 88);
    v23 = v22[5];
    if ( v23 && v12 == *(_QWORD *)(v23 + 168) || (v16 & 0x8000) != 0 )
    {
      v26 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
    }
    else
    {
      v24 = v22[17];
      if ( v24 && v12 == *(_QWORD *)(v24 + 168) )
      {
        v26 = (const UNICODE_STRING *)&NtfsQuotaName;
      }
      else
      {
        v25 = v22[20];
        if ( v25 && v12 == *(_QWORD *)(v25 + 168) )
        {
          v26 = &NtfsObjectIdName;
        }
        else
        {
          v27 = v22[19];
          if ( v27 && v12 == *(_QWORD *)(v27 + 168) )
          {
            v26 = (const UNICODE_STRING *)&NtfsReparsePointName;
          }
          else
          {
            v28 = v22[667];
            if ( v28 && v12 == *(_QWORD *)(v28 + 168)
              || (v29 = v22[21]) != 0 && v12 == *(_QWORD *)(v29 + 168)
              || (v30 = v22[22]) != 0 && v12 == *(_QWORD *)(v30 + 168) )
            {
              v26 = (const UNICODE_STRING *)&NtfsRepairName;
            }
            else
            {
              v31 = v22[24];
              if ( !v31 || v12 != *(_QWORD *)(v31 + 168) )
              {
                v11 = -1073741437;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2237311LL);
LABEL_27:
                if ( (v11 & 0x80000000) != 0 )
                  return v11;
                goto LABEL_15;
              }
              v26 = (const UNICODE_STRING *)&NtfsDeletedName;
            }
          }
        }
      }
    }
    v11 = NtfsBuildExtendName(a3, v26);
    goto LABEL_27;
  }
  if ( *(int *)(v12 + 160) >= 0 )
  {
    v17 = *(_QWORD *)(v12 + 288);
    if ( v17
      && _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 132), 4, 4) == 2
      && (v18 = *(_QWORD **)(v12 + 288), (v19 = v18[35]) != 0)
      && v12 == *(_QWORD *)(v19 + 168) )
    {
      v33 = v18[2];
      if ( v18 == *(_QWORD **)(v33 + 5944) )
        v34 = *(_QWORD *)(v33 + 5936);
      else
        v34 = v18[12];
      NtfsAppendNameToParent((unsigned __int16 *)(v34 + 624), &a3->Length, &NtfsTopsName);
    }
    else
    {
      if ( a5 )
        v7 = *(_QWORD *)(a1 + 360);
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v12, v14, a5, v7, a6, a3);
    }
    goto LABEL_15;
  }
  v32 = 160LL;
  if ( !Scb || *(_DWORD *)(Scb + 240) != 160 || *(_DWORD *)(Scb + 648) != 48 )
    Scb = NtfsCreateScb(a1, v12, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
  if ( Scb && *(_WORD *)(Scb + 624) )
  {
    v21 = *(_UNICODE_STRING *)(Scb + 624);
    goto LABEL_18;
  }
  NtfsBuildNormalizedNameWithTxfIsolation(a1, v12, v32, 0, 0LL, 0LL, a3);
LABEL_15:
  *a4 = 1;
  return v11;
}
