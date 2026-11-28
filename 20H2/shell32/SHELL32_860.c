/*
 * XREFs of SHELL32_860 @ 0x180018B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802AF7EC @ 0x1802AF7EC (sub_1802AF7EC.c)
 */

__int64 __fastcall SHELL32_860(LPCWCH lpString1, PSID Sid, LPWSTR *StringSid)
{
  BOOL v3; // r14d
  LPWSTR *v4; // rsi
  PSID v5; // r15
  signed int v7; // ebx
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  DWORD v15; // r12d
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  int v18; // r15d
  __int64 *v19; // rdi
  signed int v20; // edi
  char *v21; // rax
  char *v22; // rsi
  __int64 v24; // rax
  __int64 *v25; // rax
  __int64 v26; // r9
  signed int LastError; // eax
  signed int v28; // eax
  signed int v29; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String2[70]; // [rsp+60h] [rbp-A0h] BYREF
  char v35[532]; // [rsp+ECh] [rbp-14h] BYREF
  PSID Sida[2]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR Name[264]; // [rsp+310h] [rbp+210h] BYREF

  *StringSid = 0LL;
  v3 = 0;
  v4 = StringSid;
  v5 = Sid;
  v7 = sub_180018F40(lpString1);
  if ( v7 )
    goto LABEL_71;
  AcquireSRWLockShared(&stru_1806D86E0);
  v9 = qword_1806D73E0;
  if ( qword_1806D73E0 && *(_QWORD *)qword_1806D73E0 )
  {
    if ( (qword_1806DA480 & 0x40000) != 0 )
    {
      sub_1802AF7EC(v8, &unk_180621910, 1LL, lpString1);
      v9 = qword_1806D73E0;
    }
    String2[0] = 0;
    sub_180055790(v35, 260LL, lpString1);
    sub_1800BA6A0(*v9, sub_1800209D0, String2);
    if ( String2[0] )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( String2[v26] );
      if ( (int)sub_180040420(v11, v10, (unsigned int)String2, v26, 1LL, (__int64)v4) >= 0 )
        v3 = 1;
    }
    if ( (qword_1806DA480 & 0x40000) != 0 )
      sub_1802AF7EC(v11, &unk_180621910, v3, lpString1);
  }
  ReleaseSRWLockShared(&stru_1806D86E0);
  if ( !v3 )
  {
    if ( (qword_1806DA480 & 0x40000) != 0 )
      sub_1800C9170(v12, &unk_1806212C0, v13, 1LL, Sida);
    AcquireSRWLockExclusive(&stru_1806D86E0);
    v14 = qword_1806D73E0;
    if ( qword_1806D73E0 && *(_QWORD *)qword_1806D73E0 )
    {
      sub_1800A7830(*(LPVOID *)qword_1806D73E0);
      *v14 = 0LL;
    }
    v15 = 0;
    v16 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            &hKey);
    v7 = v16;
    if ( v16 > 0 )
      v7 = (unsigned __int16)v16 | 0x80070000;
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        cchName = 260;
        v17 = RegEnumKeyExW(hKey, v15, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v7 = v17;
        if ( !v17 )
          break;
        v18 = 0;
        if ( v17 == 259 )
          goto LABEL_20;
        if ( v17 > 0 )
          v7 = (unsigned __int16)v17 | 0x80070000;
LABEL_21:
        if ( v18 )
        {
          v7 = sub_1800B0A1C(
                 (_DWORD)hKey,
                 (unsigned int)Name,
                 (unsigned int)L"ProfileImagePath",
                 2,
                 (__int64)String2,
                 260);
          if ( v7 >= 0 )
          {
            v19 = (__int64 *)qword_1806D73E0;
            if ( qword_1806D73E0
              || ((v25 = (__int64 *)sub_1801119B0(8LL, &unk_1806D9678), (v19 = v25) == 0LL)
                ? (v19 = 0LL)
                : (__int64 *)(*v25 = 0LL),
                  (qword_1806D73E0 = v19) != 0LL) )
            {
              if ( *v19 )
              {
                v20 = 0;
              }
              else
              {
                v24 = sub_1800A86B0(10LL);
                *v19 = v24;
                v20 = v24 == 0 ? 0x8007000E : 0;
              }
              if ( v20 >= 0 )
              {
                v21 = (char *)LocalAlloc(0x40u, 0x294uLL);
                v22 = v21;
                if ( !v21 )
                  goto LABEL_31;
                if ( (int)sub_180055790(v21, 70LL, Name) >= 0 && (int)sub_180055790(v22 + 140, 260LL, String2) >= 0 )
                {
                  if ( (unsigned int)sub_18009ED20(*(_QWORD *)qword_1806D73E0, 0x7FFFFFFFLL) != -1 )
                    goto LABEL_31;
                  v20 = -2147024882;
                }
                if ( v20 < 0 )
                  LocalFree(v22);
LABEL_31:
                v4 = StringSid;
              }
            }
            if ( (SHELL32_850(String2, lpString1) & 0xA) != 0 )
            {
              if ( ConvertStringSidToSidW(Name, Sida) )
                goto LABEL_72;
              LastError = GetLastError();
              v7 = LastError;
              if ( LastError > 0 )
                v7 = (unsigned __int16)LastError | 0x80070000;
              if ( v7 >= 0 )
              {
LABEL_72:
                if ( ConvertSidToStringSidW(Sida[0], v4) )
                {
                  v7 = 0;
                }
                else
                {
                  v28 = GetLastError();
                  v7 = v28;
                  if ( v28 > 0 )
                    v7 = (unsigned __int16)v28 | 0x80070000;
                }
                LocalFree(Sida[0]);
                v3 = v7 >= 0;
              }
            }
          }
        }
        ++v15;
        if ( !v18 )
        {
          RegCloseKey(hKey);
          v5 = Sid;
          goto LABEL_35;
        }
      }
      v18 = 1;
LABEL_20:
      v7 = 0;
      goto LABEL_21;
    }
LABEL_35:
    ReleaseSRWLockExclusive(&stru_1806D86E0);
    if ( !v3 )
    {
LABEL_71:
      if ( ConvertSidToStringSidW(v5, v4) )
      {
        return 0;
      }
      else
      {
        v29 = GetLastError();
        v7 = v29;
        if ( v29 > 0 )
          return (unsigned __int16)v29 | 0x80070000;
      }
    }
  }
  return (unsigned int)v7;
}
