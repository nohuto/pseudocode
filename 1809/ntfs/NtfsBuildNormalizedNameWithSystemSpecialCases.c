/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00F744C
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00F6EA0 (NtfsQueryNameInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01C60EC (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1C01D8EF0 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01D925C (NtfsAddLinkInformationToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C0049DF0 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsBuildExtendName @ 0x1C015187C (NtfsBuildExtendName.c)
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
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _UNICODE_STRING v20; // xmm0
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  const UNICODE_STRING *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx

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
  v14 = *(unsigned int *)(v12 + 8);
  if ( (unsigned int)v14 <= 0xB )
  {
    v20 = (_UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v14);
LABEL_18:
    *a3 = v20;
    return v11;
  }
  v15 = *(_DWORD *)(v12 + 4);
  if ( (v15 & 0x100) != 0 )
  {
    v21 = *(_QWORD **)(v12 + 96);
    v22 = v21[5];
    if ( v22 && v12 == *(_QWORD *)(v22 + 168) || (v15 & 0x8000) != 0 )
    {
      v25 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
    }
    else
    {
      v23 = v21[17];
      if ( v23 && v12 == *(_QWORD *)(v23 + 168) )
      {
        v25 = (const UNICODE_STRING *)&NtfsQuotaName;
      }
      else
      {
        v24 = v21[20];
        if ( v24 && v12 == *(_QWORD *)(v24 + 168) )
        {
          v25 = &NtfsObjectIdName;
        }
        else
        {
          v26 = v21[19];
          if ( v26 && v12 == *(_QWORD *)(v26 + 168) )
          {
            v25 = (const UNICODE_STRING *)&NtfsReparsePointName;
          }
          else
          {
            v27 = v21[702];
            if ( v27 && v12 == *(_QWORD *)(v27 + 168)
              || (v28 = v21[21]) != 0 && v12 == *(_QWORD *)(v28 + 168)
              || (v29 = v21[22]) != 0 && v12 == *(_QWORD *)(v29 + 168) )
            {
              v25 = (const UNICODE_STRING *)&NtfsRepairName;
            }
            else
            {
              v30 = v21[24];
              if ( !v30 || v12 != *(_QWORD *)(v30 + 168) )
              {
                v11 = -1073741437;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2237641LL);
LABEL_27:
                if ( (v11 & 0x80000000) != 0 )
                  return v11;
                goto LABEL_15;
              }
              v25 = (const UNICODE_STRING *)&NtfsDeletedName;
            }
          }
        }
      }
    }
    v11 = NtfsBuildExtendName(a3, v25);
    goto LABEL_27;
  }
  if ( *(int *)(v12 + 176) >= 0 )
  {
    v16 = *(_QWORD *)(v12 + 312);
    if ( v16
      && _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2
      && (v17 = *(_QWORD **)(v12 + 312), (v18 = v17[35]) != 0)
      && v12 == *(_QWORD *)(v18 + 168) )
    {
      v31 = v17[2];
      if ( v17 == *(_QWORD **)(v31 + 6224) )
        v32 = *(_QWORD *)(v31 + 6216);
      else
        v32 = v17[12];
      NtfsAppendNameToParent((unsigned __int16 *)(v32 + 624), &a3->Length, &NtfsTopsName);
    }
    else
    {
      if ( a5 )
        v7 = *(_QWORD *)(a1 + 360);
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v7, a6, (__int64)a3);
    }
    goto LABEL_15;
  }
  if ( !Scb || *(_DWORD *)(Scb + 240) != 160 || *(_DWORD *)(Scb + 648) != 48 )
    Scb = NtfsCreateScb(a1, v12, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
  if ( Scb && *(_WORD *)(Scb + 624) )
  {
    v20 = *(_UNICODE_STRING *)(Scb + 624);
    goto LABEL_18;
  }
  NtfsBuildNormalizedNameWithTxfIsolation(a1, 0LL, 0LL, (__int64)a3);
LABEL_15:
  *a4 = 1;
  return v11;
}
