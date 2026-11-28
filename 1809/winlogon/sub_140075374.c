/*
 * XREFs of sub_140075374 @ 0x140075374
 * Callers:
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 *     sub_14007514C @ 0x14007514C (sub_14007514C.c)
 * Callees:
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 *     sub_140075814 @ 0x140075814 (sub_140075814.c)
 *     sub_140075928 @ 0x140075928 (sub_140075928.c)
 */

__int64 __fastcall sub_140075374(HANDLE TokenHandle, int a2, _DWORD *a3, __int64 a4, void *a5)
{
  ULONG LastError; // ebx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  SIZE_T v11; // rbx
  HANDLE ProcessHeap; // rax
  PSID *v13; // rbx
  ULONG v14; // eax
  NTSTATUS v15; // eax
  PSID *v17; // [rsp+60h] [rbp+18h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  LODWORD(dwBytes) = 0;
  *a3 = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&dwBytes)
    || (LastError = GetLastError(), LastError == 122) )
  {
    if ( (_DWORD)dwBytes )
    {
      v11 = (unsigned int)dwBytes;
      ProcessHeap = GetProcessHeap();
      v13 = (PSID *)HeapAlloc(ProcessHeap, 8u, v11);
      sub_140074B44((void **)&v17);
      v17 = v13;
      if ( !v13 )
      {
        LastError = 14;
        goto LABEL_33;
      }
      if ( GetTokenInformation(TokenHandle, TokenUser, v13, dwBytes, (PDWORD)&dwBytes) )
      {
        v14 = RtlLengthSid(*v13);
        if ( v14 <= 0x44 )
        {
          memcpy(a5, *v13, v14);
          if ( a2 )
          {
            v15 = sub_140075814(TokenHandle);
            if ( v15 < 0 )
            {
              LastError = RtlNtStatusToDosError(v15);
              v9 = off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                v10 = 44;
                goto LABEL_30;
              }
              goto LABEL_33;
            }
          }
          else
          {
            *a3 = sub_140075928(TokenHandle);
          }
          LastError = 0;
          goto LABEL_33;
        }
        v9 = off_1400A5178;
        LastError = 87;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v10 = 43;
          goto LABEL_30;
        }
      }
      else
      {
        LastError = GetLastError();
        v9 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v10 = 42;
          goto LABEL_30;
        }
      }
    }
    else
    {
      v9 = off_1400A5178;
      LastError = 87;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v10 = 41;
        goto LABEL_30;
      }
    }
  }
  else
  {
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v10 = 40;
LABEL_30:
      sub_140055C28(v9[2], v10, (__int64)&unk_140095698, LastError);
    }
  }
LABEL_33:
  sub_140074B44((void **)&v17);
  return LastError;
}
