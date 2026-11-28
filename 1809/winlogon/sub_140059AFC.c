/*
 * XREFs of sub_140059AFC @ 0x140059AFC
 * Callers:
 *     sub_140059D60 @ 0x140059D60 (sub_140059D60.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A7B4 @ 0x14005A7B4 (sub_14005A7B4.c)
 *     sub_14005A80C @ 0x14005A80C (sub_14005A80C.c)
 */

HANDLE __fastcall sub_140059AFC(HANDLE hJob)
{
  _DWORD *v2; // rdi
  HANDLE v3; // r13
  __int64 v4; // r8
  DWORD v5; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  DWORD v8; // esi
  _DWORD *v9; // rax
  __int64 i; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  DWORD LastError; // eax
  LPVOID v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  HANDLE v17; // [rsp+40h] [rbp-38h]
  LPDWORD v18[2]; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v18, 0x10u, 0LL) || (v5 = GetLastError(), v5 == 234) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_14005A80C(*((_QWORD *)off_1400A5178 + 2), 16LL, v4, hJob, v18[0]);
    }
    if ( LODWORD(v18[0]) )
    {
      v8 = 8 * LODWORD(v18[0]) + 8;
      v9 = sub_140033404(v8);
      v2 = v9;
      v15 = v9;
      if ( v9 )
      {
        if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v9, v8, 0LL)
          || (v5 = GetLastError(), v5 == 234) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v16 = i;
            if ( (unsigned int)i >= v2[1] )
              break;
            v3 = OpenProcess(0x100410u, 0, v2[2 * i + 2]);
            v17 = v3;
            if ( v3 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_14005A7B4(*((_QWORD *)off_1400A5178 + 2), v11, v12, (unsigned int)v2[2 * i + 2], hJob);
              }
              break;
            }
            LastError = GetLastError();
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x12u, (__int64)&unk_1400918E8, LastError);
            }
          }
        }
        else
        {
          v6 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v7 = 17;
            goto LABEL_7;
          }
        }
      }
    }
  }
  else
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v7 = 15;
LABEL_7:
      sub_140055C28(v6[2], v7, (__int64)&unk_1400918E8, v5);
    }
  }
  if ( v2 )
    sub_140009138(&v15);
  return v3;
}
