/*
 * XREFs of sub_140022260 @ 0x140022260
 * Callers:
 *     sub_14000AD10 @ 0x14000AD10 (sub_14000AD10.c)
 *     sub_14000B1D8 @ 0x14000B1D8 (sub_14000B1D8.c)
 *     sub_14001E5C8 @ 0x14001E5C8 (sub_14001E5C8.c)
 *     sub_14001E6D0 @ 0x14001E6D0 (sub_14001E6D0.c)
 *     sub_14001EA00 @ 0x14001EA00 (sub_14001EA00.c)
 *     sub_140021D80 @ 0x140021D80 (sub_140021D80.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void *__fastcall sub_140022260(__int64 a1, unsigned int a2)
{
  int v3; // r13d
  unsigned int v4; // edi
  ACL *v5; // rsi
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // r12
  int v9; // r15d
  unsigned int v10; // esi
  HANDLE v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rbx
  ULONG v14; // r15d
  HANDLE v15; // rax
  ACL *v16; // rax
  unsigned int i; // ebx
  HANDLE v18; // rax
  void *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  void *v22; // rbx
  HANDLE v23; // rax
  HANDLE v24; // rax
  ULONG v26; // eax
  LPVOID v27; // [rsp+30h] [rbp-78h] BYREF
  NTSTATUS Acl; // [rsp+38h] [rbp-70h]
  int v29; // [rsp+3Ch] [rbp-6Ch]
  ACL *v30; // [rsp+40h] [rbp-68h] BYREF
  int v31; // [rsp+48h] [rbp-60h]
  int v32; // [rsp+4Ch] [rbp-5Ch]
  _QWORD *v33; // [rsp+50h] [rbp-58h]
  ULONG v34; // [rsp+58h] [rbp-50h]
  PSID SourceSid; // [rsp+60h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp+18h]
  ULONG DestinationSidLength; // [rsp+C8h] [rbp+20h]

  v3 = -1073741801;
  Acl = -1073741801;
  v4 = 0;
  v5 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 8LL * a2);
  v33 = v8;
  if ( v8 )
  {
    v9 = 0;
    v32 = 0;
    v10 = 0;
    v29 = 0;
    while ( v10 < a2 )
    {
      v37 = *(_BYTE *)(a1 + 16LL * v10 + 12);
      v31 = *(_DWORD *)(a1 + 16LL * v10 + 8);
      SourceSid = *(PSID *)(a1 + 16LL * v10);
      DestinationSidLength = RtlLengthSid(SourceSid);
      v34 = DestinationSidLength + 8;
      v11 = GetProcessHeap();
      v12 = HeapAlloc(v11, 8u, DestinationSidLength + 8);
      v13 = v12;
      if ( v12 )
      {
        *(_BYTE *)v12 = 0;
        v12[1] = (unsigned __int8)(DestinationSidLength + 8);
        *((_BYTE *)v12 + 1) = v37;
        *((_DWORD *)v12 + 1) = v31;
        RtlCopySid(DestinationSidLength, v12 + 4, SourceSid);
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008B788);
      }
      v8[v10] = v13;
      if ( !v13 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008B788);
        }
        v5 = v30;
LABEL_35:
        v6 = v27;
        goto LABEL_47;
      }
      v9 += (unsigned __int16)v13[1];
      v32 = v9;
      v29 = ++v10;
    }
    v14 = v9 + 8;
    v15 = GetProcessHeap();
    v16 = (ACL *)HeapAlloc(v15, 8u, v14);
    v5 = v16;
    v30 = v16;
    if ( !v16 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008B788);
      }
      goto LABEL_35;
    }
    Acl = RtlCreateAcl(v16, v14, 2u);
    for ( i = 0; ; ++i )
    {
      v29 = i;
      if ( i >= a2 )
        break;
      v3 = RtlAddAce(v5, 2u, 0, (PVOID)v8[i], *(unsigned __int16 *)(v8[i] + 2LL));
      Acl = v3;
      if ( v3 < 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008B788, (unsigned int)v3);
        }
        goto LABEL_35;
      }
    }
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 0x28uLL);
    v6 = v19;
    v27 = v19;
    if ( v19 )
    {
      RtlCreateSecurityDescriptor(v19, 1u);
      v3 = RtlSetDaclSecurityDescriptor(v6, 1u, v5, 0);
      Acl = v3;
      if ( v3 >= 0 )
        goto LABEL_47;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 15LL, &unk_14008B788, (unsigned int)v3);
      }
      sub_140009138(&v27);
      goto LABEL_35;
    }
    v3 = -1073741801;
    Acl = -1073741801;
    v20 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v21 = 14LL;
      goto LABEL_25;
    }
  }
  else
  {
    v20 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v21 = 10LL;
LABEL_25:
      sub_140055C04(v20[2], v21, &unk_14008B788);
    }
  }
LABEL_47:
  if ( v8 )
  {
    while ( v4 < a2 )
    {
      v22 = (void *)v8[v4];
      if ( v22 )
      {
        v23 = GetProcessHeap();
        HeapFree(v23, 0, v22);
      }
      ++v4;
    }
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v8);
  }
  if ( !v6 )
  {
    if ( v5 )
      sub_140009138((LPVOID *)&v30);
    v26 = RtlNtStatusToDosError(v3);
    SetLastError(v26);
  }
  return v6;
}
