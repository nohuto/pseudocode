/*
 * XREFs of sub_14001E6D0 @ 0x14001E6D0
 * Callers:
 *     sub_14000D3E0 @ 0x14000D3E0 (sub_14000D3E0.c)
 *     sub_14001C5C8 @ 0x14001C5C8 (sub_14001C5C8.c)
 * Callees:
 *     sub_140021A30 @ 0x140021A30 (sub_140021A30.c)
 *     sub_140022260 @ 0x140022260 (sub_140022260.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001E6D0(HANDLE hObj, void *a2)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  void *v8; // rax
  void *v9; // rbx
  DWORD v10; // eax
  DWORD LastError; // eax
  DWORD v13; // [rsp+24h] [rbp-A4h]
  DWORD pSIRequested; // [rsp+28h] [rbp-A0h] BYREF
  PSID v15; // [rsp+30h] [rbp-98h] BYREF
  int v16; // [rsp+38h] [rbp-90h]
  _BYTE v17[4]; // [rsp+3Ch] [rbp-8Ch]
  PSID v18; // [rsp+40h] [rbp-88h]
  int v19; // [rsp+48h] [rbp-80h]
  char v20; // [rsp+4Ch] [rbp-7Ch]
  PSID v21; // [rsp+50h] [rbp-78h]
  int v22; // [rsp+58h] [rbp-70h]
  char v23; // [rsp+5Ch] [rbp-6Ch]
  PSID v24; // [rsp+60h] [rbp-68h]
  int v25; // [rsp+68h] [rbp-60h]
  char v26; // [rsp+6Ch] [rbp-5Ch]
  PSID v27; // [rsp+70h] [rbp-58h]
  int v28; // [rsp+78h] [rbp-50h]
  char v29; // [rsp+7Ch] [rbp-4Ch]
  PSID v30; // [rsp+80h] [rbp-48h]
  int v31; // [rsp+88h] [rbp-40h]
  char v32; // [rsp+8Ch] [rbp-3Ch]

  v13 = 0;
  v15 = qword_1400AA5B8;
  v16 = 983295;
  v17[0] = 0;
  v18 = qword_1400AA5C0;
  v19 = 983295;
  v20 = 0;
  v21 = qword_1400AA610;
  v22 = 983551;
  v23 = 0;
  v24 = Sid;
  v25 = 536871111;
  v26 = 0;
  v27 = qword_1400AA5D8;
  v28 = 983551;
  v29 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v4 = 6;
    v30 = qword_1400AA5D0;
    v31 = 983551;
    v32 = 0;
  }
  else
  {
    v4 = 5;
  }
  v5 = 2LL * v4;
  v6 = v4 + 1;
  *(&v15 + v5) = qword_1400AA5F0;
  *(_DWORD *)&v17[8 * v5 - 4] = 983551;
  v17[8 * v5] = 0;
  if ( a2 )
  {
    v7 = 2LL * (unsigned int)v6;
    v6 = (unsigned int)(v6 + 1);
    *(&v15 + v7) = a2;
    *(_DWORD *)&v17[8 * v7 - 4] = 983551;
    v17[8 * v7] = 0;
  }
  v8 = (void *)sub_140022260(&v15, v6);
  v9 = v8;
  if ( v8 )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, v8) )
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 28LL, &unk_14008B7A8, LastError);
      }
    }
    sub_140021A30(v9);
  }
  else
  {
    v10 = GetLastError();
    v13 = v10;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B7A8, v10);
    }
  }
  return v13;
}
