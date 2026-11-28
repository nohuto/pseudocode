/*
 * XREFs of sub_140015624 @ 0x140015624
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_140015324 @ 0x140015324 (sub_140015324.c)
 *     sub_140015580 @ 0x140015580 (sub_140015580.c)
 *     sub_140015CC8 @ 0x140015CC8 (sub_140015CC8.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140015624(
        __int64 a1,
        void *a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        int a6,
        _DWORD *a7,
        _OWORD *a8)
{
  PSID *v11; // r14
  int InformationToken; // eax
  int v13; // eax
  PSID v14; // r12
  ULONG v15; // r13d
  HANDLE ProcessHeap; // rax
  void *v17; // rax
  void *v18; // rdi
  unsigned int v19; // edi
  ULONG v20; // r15d
  HANDLE v21; // rax
  void *v22; // rax
  void *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  ULONG dwBytes[3]; // [rsp+34h] [rbp-34h] BYREF

  memset(dwBytes, 0, sizeof(dwBytes));
  v11 = 0LL;
  InformationToken = NtQueryInformationToken(a4, TokenUser, 0LL, 0, dwBytes);
  if ( InformationToken == -1073741789 )
  {
    v11 = (PSID *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, dwBytes[0]);
    *(_QWORD *)&dwBytes[1] = v11;
    if ( !v11 )
    {
      v19 = 14;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008B1C8);
      }
      goto LABEL_44;
    }
    v13 = NtQueryInformationToken(a4, TokenUser, v11, dwBytes[0], dwBytes);
    if ( v13 < 0 )
    {
      v19 = RtlNtStatusToDosError(v13);
      v24 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v25 = 18LL;
        goto LABEL_19;
      }
    }
    else
    {
      v14 = *v11;
      v15 = RtlLengthSid(*v11);
      ProcessHeap = GetProcessHeap();
      v17 = HeapAlloc(ProcessHeap, 8u, v15);
      v18 = v17;
      if ( v17 )
        RtlCopySid(v15, v17, v14);
      *(_QWORD *)(a1 + 160) = v18;
      if ( !v18 )
        goto LABEL_35;
      *(_QWORD *)(a1 + 136) = a4;
      v19 = sub_140015324(a1);
      if ( v19 )
      {
        v24 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v25 = 19LL;
          goto LABEL_19;
        }
        goto LABEL_44;
      }
      v19 = sub_140015580(a1);
      if ( v19 )
      {
        v24 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v25 = 20LL;
          goto LABEL_19;
        }
        goto LABEL_44;
      }
      v20 = RtlLengthSid(a2);
      v21 = GetProcessHeap();
      v22 = HeapAlloc(v21, 8u, v20);
      v23 = v22;
      if ( v22 )
        RtlCopySid(v20, v22, a2);
      *(_QWORD *)(a1 + 120) = v23;
      if ( !v23 )
      {
LABEL_35:
        v19 = 14;
        goto LABEL_44;
      }
      *(_QWORD *)(a1 + 128) = a3;
      *(_QWORD *)(a1 + 232) = a5;
      *(_DWORD *)(a1 + 240) = a6;
      *(_DWORD *)(a1 + 244) = *a7;
      *(_DWORD *)(a1 + 248) = a7[1];
      if ( a8 )
      {
        *(_OWORD *)(a1 + 168) = *a8;
        *(_OWORD *)(a1 + 184) = a8[1];
        *(_OWORD *)(a1 + 200) = a8[2];
      }
      v19 = sub_140015CC8(a1);
      if ( v19 )
      {
        v24 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v25 = 21LL;
LABEL_19:
          sub_140055C28(v24[2], v25, &unk_14008B1C8, v19);
        }
      }
    }
  }
  else
  {
    if ( InformationToken >= 0 )
      v19 = 13;
    else
      v19 = RtlNtStatusToDosError(InformationToken);
    v24 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v25 = 16LL;
      goto LABEL_19;
    }
  }
LABEL_44:
  if ( v11 )
    HeapFree(*(HANDLE *)(a1 + 8), 0, v11);
  if ( v19 )
    *(_QWORD *)(a1 + 136) = 0LL;
  return v19;
}
