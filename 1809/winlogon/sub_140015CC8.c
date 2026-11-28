/*
 * XREFs of sub_140015CC8 @ 0x140015CC8
 * Callers:
 *     sub_140008E64 @ 0x140008E64 (sub_140008E64.c)
 *     sub_140015624 @ 0x140015624 (sub_140015624.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140015B0C @ 0x140015B0C (sub_140015B0C.c)
 *     sub_140015BA0 @ 0x140015BA0 (sub_140015BA0.c)
 *     sub_140015C34 @ 0x140015C34 (sub_140015C34.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140015CC8(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // eax
  wchar_t *v5; // rax
  WCHAR *v6; // r14
  WCHAR *v7; // rdi
  DWORD LastError; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  void *v13; // rax
  LPVOID v14; // rbx
  DWORD v15; // eax
  ULONG nSize[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID v17; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR NameBuffer[280]; // [rsp+38h] [rbp-D0h] BYREF

  memset(NameBuffer, 0, 0x222uLL);
  v2 = *(void **)(a1 + 136);
  nSize[1] = 0;
  v3 = 0;
  if ( !ImpersonateLoggedOnUser(v2) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
    }
  }
  if ( !v3 )
  {
    nSize[1] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize[1]) )
    {
      v4 = sub_140015B0C(a1, NameBuffer);
      v3 = v4;
      if ( !v4 )
      {
        v5 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
        if ( v5 )
        {
          v6 = NameBuffer;
          *v5 = 0;
          v7 = (WCHAR *)(v5 + 1);
        }
        else
        {
          v7 = NameBuffer;
          v6 = (WCHAR *)&pPassword;
        }
        nSize[0] = 0;
        if ( !GetUserNameExW(NameDisplay, 0LL, nSize) && GetLastError() == 234 )
        {
          v13 = (void *)sub_140033404(2LL * nSize[0]);
          v17 = v13;
          v14 = v13;
          if ( v13 )
          {
            if ( !GetUserNameExW(NameDisplay, (LPWSTR)v13, nSize) )
            {
              sub_140009138(&v17);
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                v15 = GetLastError();
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 87LL, &unk_14008B430, v15);
              }
              v14 = v17;
            }
            if ( v14 )
              *(_QWORD *)(a1 + 112) = v14;
          }
        }
        v3 = sub_140015BA0(a1, v7);
        if ( v3 )
        {
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_11;
          }
          v11 = 14LL;
        }
        else
        {
          v3 = sub_140015C34(a1, v6);
          if ( !v3 )
            goto LABEL_11;
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_11;
          }
          v11 = 15LL;
        }
        v12 = v3;
LABEL_45:
        sub_140055C28(v10[2], v11, &unk_14008B1C8, v12);
LABEL_11:
        sub_140019BDC();
        return v3;
      }
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_11;
      }
      v11 = 13LL;
    }
    else
    {
      v4 = GetLastError();
      v3 = v4;
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_11;
      }
      v11 = 12LL;
    }
    v12 = v4;
    goto LABEL_45;
  }
  return v3;
}
