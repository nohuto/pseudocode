/*
 * XREFs of sub_14002A1E0 @ 0x14002A1E0
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     sub_14002A840 @ 0x14002A840 (sub_14002A840.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006F2A8 @ 0x14006F2A8 (sub_14006F2A8.c)
 */

__int64 __fastcall sub_14002A1E0(__int64 a1, _QWORD *a2)
{
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  unsigned int v6; // esi
  const WCHAR *v7; // rdx
  PWCH Buffer; // rax
  int inited; // eax
  _UNICODE_STRING *p_DestinationString; // r8
  ULONG v11; // eax
  const WCHAR *v12; // rdx
  PWCH v13; // rax
  int v14; // eax
  _UNICODE_STRING *v15; // r8
  ULONG v16; // eax
  __int64 v17; // r15
  __int64 v18; // rdi
  HANDLE v19; // rax
  WCHAR *v20; // rax
  WCHAR *v21; // rdi
  PWCH v22; // rax
  int v23; // eax
  _UNICODE_STRING *v24; // r8
  ULONG v25; // eax
  HANDLE v26; // rax
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  WCHAR *v31; // rdi
  unsigned int v32; // r15d
  DWORD LastError; // eax
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r9
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  WCHAR *i; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  ULONG nSize; // [rsp+90h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 4uLL);
  if ( v5 )
  {
    *a2 = v5;
    v6 = 0;
  }
  else
  {
    *a2 = 0LL;
    v6 = 14;
  }
  if ( v6 )
  {
    v35 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return v6;
    }
    v36 = 28LL;
    goto LABEL_49;
  }
  v7 = *(const WCHAR **)(a1 + 88);
  Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( v7 && *v7 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, v7);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      goto LABEL_11;
    }
    Buffer = DestinationString.Buffer;
  }
  if ( Buffer )
    p_DestinationString = &DestinationString;
  else
    p_DestinationString = 0LL;
  v11 = sub_14002A840(a2, L"USERNAME", p_DestinationString);
LABEL_11:
  v6 = v11;
  if ( v11 )
  {
    v35 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return v6;
    }
    v36 = 29LL;
    goto LABEL_49;
  }
  v12 = *(const WCHAR **)(a1 + 104);
  v13 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( v12 && *v12 )
  {
    v14 = RtlInitUnicodeStringEx(&DestinationString, v12);
    if ( v14 < 0 )
    {
      v16 = RtlNtStatusToDosError(v14);
      goto LABEL_19;
    }
    v13 = DestinationString.Buffer;
  }
  if ( v13 )
    v15 = &DestinationString;
  else
    v15 = 0LL;
  v16 = sub_14002A840(a2, L"USERDOMAIN", v15);
LABEL_19:
  v6 = v16;
  if ( v16 )
  {
    v35 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return v6;
    }
    v36 = 30LL;
    goto LABEL_49;
  }
  v17 = *(_QWORD *)(a1 + 232);
  v18 = *(unsigned __int16 *)(v17 + 136);
  v19 = GetProcessHeap();
  v20 = (WCHAR *)HeapAlloc(v19, 8u, v18 + 6);
  v21 = v20;
  if ( v20 )
  {
    *(_DWORD *)v20 = 6029404;
    memcpy(v20 + 2, *(const void **)(v17 + 144), *(unsigned __int16 *)(v17 + 136));
    v21[((unsigned __int64)*(unsigned __int16 *)(v17 + 136) >> 1) + 2] = 0;
  }
  if ( v21 )
  {
    v22 = 0LL;
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    if ( *v21 )
    {
      v23 = RtlInitUnicodeStringEx(&DestinationString, v21);
      if ( v23 < 0 )
      {
        v25 = RtlNtStatusToDosError(v23);
LABEL_29:
        v6 = v25;
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v21);
        if ( !v6 )
          goto LABEL_30;
        v35 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          return v6;
        }
        v36 = 31LL;
LABEL_49:
        v37 = v6;
LABEL_50:
        sub_140055C28(v35[2], v36, &unk_14008B1C8, v37);
        return v6;
      }
      v22 = DestinationString.Buffer;
    }
    if ( v22 )
      v24 = &DestinationString;
    else
      v24 = 0LL;
    v25 = sub_14002A840(a2, L"LOGONSERVER", v24);
    goto LABEL_29;
  }
LABEL_30:
  v27 = *(_QWORD *)(a1 + 232);
  if ( *(_QWORD *)(v27 + 112) && (v38 = sub_14002A840(a2, L"PROFILEPATH", v27 + 104), (v6 = v38) != 0) )
  {
    v35 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v36 = 32LL;
      v37 = v38;
      goto LABEL_50;
    }
  }
  else
  {
    v28 = *(_QWORD *)(a1 + 232);
    if ( *(_QWORD *)(v28 + 80) && (v39 = sub_14002A840(a2, L"HOMEDIRECTORY", v28 + 72), (v6 = v39) != 0) )
    {
      v35 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v36 = 33LL;
        v37 = v39;
        goto LABEL_50;
      }
    }
    else
    {
      v29 = *(_QWORD *)(a1 + 232);
      v30 = *(_QWORD *)(v29 + 128);
      if ( v30
        && *(_WORD *)(v29 + 120) == 4
        && *(_WORD *)(v30 + 2) == 58
        && (v40 = sub_14002A840(a2, L"HOMEDRIVE", v29 + 120), (v6 = v40) != 0) )
      {
        v35 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v36 = 34LL;
          v37 = v40;
          goto LABEL_50;
        }
      }
      else
      {
        nSize = 75;
        v31 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x96uLL);
        if ( v31 )
        {
          v32 = 0;
          while ( v32 < 3 )
          {
            if ( GetUserNameExW(NameDnsDomain, v31, &nSize) )
              break;
            LastError = GetLastError();
            v6 = LastError;
            if ( LastError == 1332 )
              break;
            if ( LastError == 122 || LastError == 234 )
            {
              HeapFree(*(HANDLE *)(a1 + 8), 0, v31);
              v31 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * nSize);
              if ( !v31 )
                break;
            }
            else
            {
              if ( LastError == 1355 )
                break;
              ++v32;
            }
          }
          v34 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 35LL, &unk_14008B1C8, v6);
            v34 = off_1400A5178;
          }
          if ( v6 )
          {
            v6 = 0;
          }
          else
          {
            for ( i = v31; *i; ++i )
            {
              if ( *i == 92 )
              {
                *i = 0;
                sub_14006F2A8(a2, L"USERDNSDOMAIN", v31);
                goto LABEL_42;
              }
            }
            if ( v34 != &off_1400A5178 && (*((_BYTE *)v34 + 28) & 0x20) != 0 && *((_BYTE *)v34 + 25) >= 2u )
              sub_140055C04(v34[2], 36LL, &unk_14008B1C8);
          }
LABEL_42:
          if ( v31 )
            HeapFree(*(HANDLE *)(a1 + 8), 0, v31);
        }
      }
    }
  }
  return v6;
}
