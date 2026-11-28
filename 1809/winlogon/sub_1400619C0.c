/*
 * XREFs of sub_1400619C0 @ 0x1400619C0
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14005EF30 @ 0x14005EF30 (sub_14005EF30.c)
 *     sub_140060038 @ 0x140060038 (sub_140060038.c)
 *     sub_140060690 @ 0x140060690 (sub_140060690.c)
 */

void __fastcall sub_1400619C0(HANDLE *a1, char a2)
{
  char v2; // si
  HANDLE *v3; // rbx
  HANDLE v4; // r12
  HANDLE v5; // rax
  _DWORD *v6; // r14
  void *v7; // rdi
  DWORD v8; // eax
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  DWORD v11; // esi
  _DWORD *v12; // rax
  unsigned int v13; // esi
  HANDLE v14; // rax
  DWORD LastError; // eax
  DWORD v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  HANDLE *v19; // rbx
  HANDLE v20; // rcx
  HANDLE v21; // rcx
  LPVOID v23; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v24; // [rsp+48h] [rbp-60h] BYREF
  DWORD v25; // [rsp+50h] [rbp-58h]
  int v26; // [rsp+54h] [rbp-54h]
  void *v27; // [rsp+58h] [rbp-50h]
  int JobObjectInformation[4]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v24 = a1;
  v4 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400AB340) < 0 )
      return;
    qword_1400AB158 = &stru_1400AB340;
  }
  RtlEnterCriticalSection(qword_1400AB158);
  if ( !dword_1400AB338 )
  {
    if ( v2 )
    {
      sub_140060690();
      v4 = v3[2];
      v27 = v4;
      v3[2] = 0LL;
      v3[1] = 0LL;
      v5 = 0LL;
    }
    else
    {
      v5 = v3[1];
    }
    if ( v5 )
    {
      v3[1] = 0LL;
      CloseHandle(v3[2]);
      v3[2] = 0LL;
    }
    if ( v4 )
      goto LABEL_45;
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0LL;
    if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v25 = v8, v8 == 234) )
    {
      if ( !JobObjectInformation[0] )
        goto LABEL_40;
      v11 = 8 * JobObjectInformation[0] + 8;
      v12 = sub_140033404(v11);
      v6 = v12;
      v23 = v12;
      if ( !v12 )
        goto LABEL_40;
      if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v25 = v8, v8 == 234) )
      {
        v13 = 0;
        v26 = 0;
        while ( v13 < v6[1] )
        {
          if ( v7 )
            CloseHandle(v7);
          v14 = OpenProcess(0x101000u, 0, v6[2 * v13 + 2]);
          v7 = v14;
          if ( v14 )
          {
            if ( !(unsigned int)sub_140060038(*(_QWORD *)&v6[2 * v13 + 2], v14) )
            {
              v4 = v7;
              v27 = v7;
              v7 = 0LL;
              goto LABEL_40;
            }
          }
          else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                 && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            LastError = GetLastError();
            sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x93u, (__int64)&unk_14008B0A0, LastError);
          }
          v26 = ++v13;
        }
        goto LABEL_40;
      }
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_40:
        if ( v6 )
          sub_140009138(&v23);
        if ( v7 )
          CloseHandle(v7);
        v2 = a2;
LABEL_45:
        if ( v4 )
        {
          v3[2] = v4;
          if ( !RegisterWaitForSingleObject(v3 + 1, v4, sub_1400619C0, v3, 0xFFFFFFFF, 8u) )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v16 = GetLastError();
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x94u, (__int64)&unk_14008B0A0, v16);
            }
            v3[1] = 0LL;
            CloseHandle(v3[2]);
            v3[2] = 0LL;
          }
        }
        if ( !v3[1] && !v2 && *((_QWORD *)v3[4] + 3) )
        {
          sub_140023DA8((PVOID)0x14);
          sub_140009138((LPVOID *)&v24);
          v3 = v24;
        }
        if ( v3 )
          v17 = (__int64)v3[1];
        else
          v17 = 0LL;
        v18 = (void *)_InterlockedExchange64(&qword_1400AA9B0, v17);
        if ( v18 == (void *)-1LL )
        {
          v19 = v24;
          if ( v24 )
          {
            v20 = v24[1];
            if ( v20 )
            {
              UnregisterWait(v20);
              v19[1] = 0LL;
            }
            v21 = v19[2];
            if ( v21 )
            {
              CloseHandle(v21);
              v19[2] = 0LL;
            }
            sub_140009138((LPVOID *)&v24);
          }
          dword_1400AB338 = 1;
        }
        else if ( v18 )
        {
          UnregisterWait(v18);
        }
        goto LABEL_70;
      }
      v10 = 146;
    }
    else
    {
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_40;
      }
      v10 = 145;
    }
    sub_140055C28(v9[2], v10, (__int64)&unk_14008B0A0, v8);
    goto LABEL_40;
  }
  sub_14005EF30();
LABEL_70:
  RtlLeaveCriticalSection(qword_1400AB158);
}
