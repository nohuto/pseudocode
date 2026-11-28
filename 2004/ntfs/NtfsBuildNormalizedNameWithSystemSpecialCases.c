/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D8EDC
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00D8880 (NtfsQueryNameInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02003EC (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1C021078C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0210B28 (NtfsAddLinkInformationToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C004CAB4 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsBuildExtendName @ 0x1C01146B8 (NtfsBuildExtendName.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        _BYTE *a4,
        char a5,
        __int64 a6)
{
  __int64 v6; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdi
  bool v12; // zf
  __int64 Scb; // r14
  int v14; // r9d
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  const UNICODE_STRING *v30; // rdx
  _UNICODE_STRING v31; // xmm0
  __int64 v32; // rcx
  __int64 v33; // rcx

  v6 = 0LL;
  v10 = 0;
  v11 = a2;
  v12 = *(_WORD *)a2 == 1794;
  if ( *(_WORD *)a2 != 1794 )
    v11 = *(_QWORD *)(a2 + 168);
  Scb = 0LL;
  *a4 = 0;
  if ( !v12 )
    Scb = a2;
  RtlInitUnicodeString(a3, 0LL);
  v15 = *(unsigned int *)(v11 + 8);
  if ( (unsigned int)v15 <= 0xB )
  {
    v31 = (_UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v15);
LABEL_39:
    *a3 = v31;
    return v10;
  }
  v16 = *(_DWORD *)(v11 + 4);
  if ( (v16 & 0x100) != 0 )
  {
    v21 = *(_QWORD **)(v11 + 96);
    v22 = v21[5];
    if ( v22 && v11 == *(_QWORD *)(v22 + 168) || (v16 & 0x8000) != 0 )
    {
      v30 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
    }
    else
    {
      v23 = v21[17];
      if ( v23 && v11 == *(_QWORD *)(v23 + 168) )
      {
        v30 = (const UNICODE_STRING *)&NtfsQuotaName;
      }
      else
      {
        v24 = v21[20];
        if ( v24 && v11 == *(_QWORD *)(v24 + 168) )
        {
          v30 = (const UNICODE_STRING *)&NtfsObjectIdName;
        }
        else
        {
          v25 = v21[19];
          if ( v25 && v11 == *(_QWORD *)(v25 + 168) )
          {
            v30 = (const UNICODE_STRING *)&NtfsReparsePointName;
          }
          else
          {
            v26 = v21[21];
            if ( v26 && v11 == *(_QWORD *)(v26 + 168)
              || (v27 = v21[22]) != 0 && v11 == *(_QWORD *)(v27 + 168)
              || (v28 = v21[23]) != 0 && v11 == *(_QWORD *)(v28 + 168) )
            {
              v30 = (const UNICODE_STRING *)&NtfsRepairName;
            }
            else
            {
              v29 = v21[25];
              if ( !v29 || v11 != *(_QWORD *)(v29 + 168) )
              {
                v10 = -1073741437;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2237643LL);
LABEL_36:
                if ( (v10 & 0x80000000) != 0 )
                  return v10;
                goto LABEL_15;
              }
              v30 = &NtfsDeletedName;
            }
          }
        }
      }
    }
    v10 = NtfsBuildExtendName(a3, v30);
    goto LABEL_36;
  }
  if ( *(int *)(v11 + 176) >= 0 )
  {
    v17 = *(_QWORD *)(v11 + 312);
    if ( v17
      && _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 132), 4, 4) == 2
      && (v18 = *(_QWORD **)(v11 + 312), (v19 = v18[35]) != 0)
      && v11 == *(_QWORD *)(v19 + 168) )
    {
      v32 = v18[2];
      if ( v18 == *(_QWORD **)(v32 + 6296) )
        v33 = *(_QWORD *)(v32 + 6288);
      else
        v33 = v18[12];
      NtfsAppendNameToParent((unsigned __int16 *)(v33 + 624), &a3->Length, &NtfsTopsName);
    }
    else
    {
      LOBYTE(v14) = a5;
      if ( a5 )
        v6 = *(_QWORD *)(a1 + 392);
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v11, 0, v14, v6, a6, (__int64)a3);
    }
    goto LABEL_15;
  }
  if ( !Scb || *(_DWORD *)(Scb + 240) != 160 || *(_DWORD *)(Scb + 648) != 48 )
    Scb = NtfsCreateScb(a1, v11, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
  if ( Scb && *(_WORD *)(Scb + 624) )
  {
    v31 = *(_UNICODE_STRING *)(Scb + 624);
    goto LABEL_39;
  }
  NtfsBuildNormalizedNameWithTxfIsolation(a1, v11, 0, 0, 0LL, 0LL, (__int64)a3);
LABEL_15:
  *a4 = 1;
  return v10;
}
