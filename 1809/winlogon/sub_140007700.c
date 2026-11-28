/*
 * XREFs of sub_140007700 @ 0x140007700
 * Callers:
 *     sub_1400659B0 @ 0x1400659B0 (sub_1400659B0.c)
 * Callees:
 *     sub_1400014EC @ 0x1400014EC (sub_1400014EC.c)
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140007E3C @ 0x140007E3C (sub_140007E3C.c)
 *     sub_140007E98 @ 0x140007E98 (sub_140007E98.c)
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_140007F68 @ 0x140007F68 (sub_140007F68.c)
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140011500 @ 0x140011500 (sub_140011500.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140019D18 @ 0x140019D18 (sub_140019D18.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_140007700(__int64 a1)
{
  __int64 *v1; // rdi
  unsigned int v2; // r13d
  ULONGLONG TickCount64; // rbx
  _QWORD *v4; // rcx
  char v5; // r13
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  DWORD v9; // ebx
  DWORD LastError; // eax
  _QWORD *v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rcx
  unsigned int v14; // eax
  void *v15; // rcx
  _RPC_ASYNC_STATE *v16; // rbx
  unsigned __int32 v17; // eax
  unsigned int v18; // eax
  __int64 result; // rax
  int v21; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-114h] BYREF
  char v23; // [rsp+38h] [rbp-110h] BYREF
  char v24; // [rsp+39h] [rbp-10Fh] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-10Ch] BYREF
  unsigned int v26; // [rsp+40h] [rbp-108h] BYREF
  DWORD v27; // [rsp+44h] [rbp-104h]
  unsigned __int64 v28; // [rsp+48h] [rbp-100h] BYREF
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-F8h] BYREF
  ULONGLONG v30; // [rsp+58h] [rbp-F0h] BYREF
  PRPC_ASYNC_STATE pAsync[4]; // [rsp+60h] [rbp-E8h]
  char v32[32]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int *v33; // [rsp+A0h] [rbp-A8h]
  __int64 v34; // [rsp+A8h] [rbp-A0h]
  char *v35; // [rsp+B0h] [rbp-98h]
  __int64 v36; // [rsp+B8h] [rbp-90h]
  unsigned int *v37; // [rsp+C0h] [rbp-88h]
  __int64 v38; // [rsp+C8h] [rbp-80h]
  char *v39; // [rsp+D0h] [rbp-78h]
  __int64 v40; // [rsp+D8h] [rbp-70h]
  int *v41; // [rsp+E0h] [rbp-68h]
  __int64 v42; // [rsp+E8h] [rbp-60h]
  unsigned int *v43; // [rsp+F0h] [rbp-58h]
  __int64 v44; // [rsp+F8h] [rbp-50h]
  unsigned __int64 *v45; // [rsp+100h] [rbp-48h]
  __int64 v46; // [rsp+108h] [rbp-40h]
  ULONGLONG *v47; // [rsp+110h] [rbp-38h]
  __int64 v48; // [rsp+118h] [rbp-30h]

  v22 = 0;
  v25 = 0;
  v1 = *(__int64 **)(a1 + 8);
  *(_OWORD *)pAsync = *(_OWORD *)(a1 + 40);
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)pAsync, 8));
  v28 = HIDWORD(_mm_srli_si128(*(__m128i *)pAsync, 8).m128i_u64[0]);
  v30 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v30 = TickCount64 - plii.dwTime;
  if ( !v2 )
    v2 = 2;
  v26 = v2;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 32LL, &unk_14008AE40);
  }
  if ( (*(_DWORD *)(v1[2] + 328) || !(unsigned int)sub_140011500(v1[3])) && *(_DWORD *)(v1[2] + 148) != 3 )
  {
    if ( ((unsigned int)sub_140007F68()
       || (unsigned int)sub_140007F44() && *(_DWORD *)(v1[3] + 488) != 1 && *(_DWORD *)(v1[2] + 328) != 2)
      && (unsigned __int8)sub_140014B60(v1) )
    {
      sub_14000C138(v1, 2LL, 0LL, 0LL);
      sub_14001B834();
      v25 = 1;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 34LL, &unk_14008AE40);
      }
      sub_14000759C(v1[2], 3, -1);
      v5 = 0;
      LOBYTE(v21) = 1;
LABEL_74:
      v4 = off_1400A5178;
      goto LABEL_75;
    }
    if ( byte_1400AA12C )
      byte_1400AA12C = 0;
    else
      sub_140019B90(&stru_14008AD38);
    RtlEnterCriticalSection(&stru_1400AA4C0);
    dword_1400AA220 = 1;
    RtlLeaveCriticalSection(&stru_1400AA4C0);
    v6 = sub_140019D18(7LL, 2LL, v2);
    v22 = v6;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 35LL, &unk_14008AE40, v2, v6);
    }
    if ( (*(_DWORD *)(v1[2] + 144) != 2
       || !(unsigned int)sub_1400115D0(v1) && (unsigned int)sub_140011980(v1, 1LL)
       || (unsigned int)sub_140007E98(v7, v1) != 2)
      && !*(_DWORD *)(v1[2] + 328) )
    {
      sub_140008F34(1006LL, 2LL, 16LL, v1[3]);
    }
    sub_1400387E0(0LL, v1);
    sub_14000C138(v1, 0LL, 0LL, 0LL);
    v8 = v1[3];
    v9 = 0;
    v27 = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v8 + 136)) )
    {
      LastError = GetLastError();
      v9 = LastError;
      v27 = LastError;
      v11 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_46:
        v22 = v9;
        if ( v9 )
        {
          if ( v11 == &off_1400A5178 )
          {
LABEL_69:
            sub_140037E6C(v1[3], 0LL);
            v15 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 40LL, &unk_14008AE40);
            }
            LOBYTE(v15) = 1;
            sub_140007E3C(v15);
            v5 = 0;
            LOBYTE(v21) = 0;
            goto LABEL_74;
          }
          if ( (*((_DWORD *)v11 + 7) & 0x4000) == 0 || *((_BYTE *)v11 + 25) < 2u )
          {
LABEL_65:
            if ( v11 != &off_1400A5178 && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 5u )
              sub_140055C04(v11[2], 39LL, &unk_14008AE40);
            goto LABEL_69;
          }
          sub_140055C28(v11[2], 38LL, &unk_14008AE40, v9);
        }
        else
        {
          if ( v11 != &off_1400A5178 && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 4u )
            sub_140055C04(v11[2], 36LL, &unk_14008AE40);
          v12 = *v1;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v1 + 16));
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v12 + 16));
          v13 = *(_QWORD *)(v12 + 136);
          if ( !v13 )
          {
            SetLastError(0);
            v13 = *(_QWORD *)(v12 + 136);
          }
          v14 = sub_14001F2B0(v13, 4, 0, 0);
          v22 = v14;
          if ( v14 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008AE40, v14);
            }
            v22 = 0;
          }
          sub_140019BDC();
        }
        v11 = off_1400A5178;
        goto LABEL_65;
      }
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
    }
    v11 = off_1400A5178;
    goto LABEL_46;
  }
  sub_14000C138(v1, 2LL, 0LL, 0LL);
  sub_14001B834();
  v25 = 1;
  v4 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008AE40);
    v4 = off_1400A5178;
  }
  v5 = 1;
  LOBYTE(v21) = 0;
LABEL_75:
  v16 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v4 != &off_1400A5178 && (*((_BYTE *)v4 + 28) & 0x40) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      sub_140055C04(v4[2], 41LL, &unk_14008AE40);
    v17 = RpcAsyncCompleteCall(v16, 0LL);
    v22 = v17;
    if ( v17
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 42LL, &unk_14008AE40, v17);
    }
  }
  if ( !v25 )
  {
    v18 = sub_1400014EC((__int64)v1, 0x12C0u);
    v22 = v18;
    if ( v18 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 43LL, &unk_14008AE40, v18);
      }
    }
  }
  result = sub_140012CF0(v25, 0LL);
  v22 = result;
  if ( (unsigned int)dword_1400A5738 > 4
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    v33 = &v22;
    v34 = 4LL;
    v23 = v25 ^ 1;
    v35 = &v23;
    v36 = 1LL;
    v25 = *(_DWORD *)(v1[2] + 88);
    v37 = &v25;
    v38 = 4LL;
    v24 = v5;
    v39 = &v24;
    v40 = 1LL;
    v41 = &v21;
    v42 = 1LL;
    v43 = &v26;
    v44 = 4LL;
    v45 = &v28;
    v46 = 4LL;
    v47 = &v30;
    v48 = 8LL;
    sub_140052FA0(&dword_1400A5738, &unk_14008F981, 0LL, 0LL, 10, v32, v21);
    return v22;
  }
  return result;
}
