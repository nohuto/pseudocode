/*
 * XREFs of sub_18034A040 @ 0x18034A040
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 *     sub_18029EB4C @ 0x18029EB4C (sub_18029EB4C.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 *     sub_18034D35C @ 0x18034D35C (sub_18034D35C.c)
 *     sub_18034E4D0 @ 0x18034E4D0 (sub_18034E4D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034A040(char *lpMem, PCWSTR pszName, __int64 a3)
{
  int v3; // ebp
  const WCHAR *v4; // rsi
  int Instance; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF

  v3 = a3;
  v4 = pszName;
  Instance = sub_18034D35C(lpMem, pszName, a3, &hKey);
  if ( Instance >= 0 )
  {
    Instance = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( Instance < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)Instance;
    }
    v17 = 0LL;
    Instance = sub_1800779BC(ppidl, v7, (int)&stru_1805F6608, &v17);
    if ( Instance < 0 )
      goto LABEL_25;
    Instance = CoCreateInstance(&stru_1805F4978, 0LL, 3u, &stru_1805F4A18, (LPVOID *)lpMem + 23);
    if ( Instance < 0 )
      goto LABEL_25;
    Instance = sub_1801EAD80(
                 *((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))lpMem + 23),
                 0LL,
                 v17,
                 (__int64)hKey);
    if ( Instance < 0 )
      goto LABEL_25;
    if ( v3 == 2 || (v3 & 0x4030) != 0 )
      v4 = 0LL;
    Instance = sub_18034E4D0(v4, v8, lpMem + 192);
    if ( Instance < 0 )
    {
LABEL_25:
      CoTaskMemFree(ppidl);
      sub_1800E2310(&v17);
      goto LABEL_26;
    }
    if ( !qword_1806DB5C8 )
      sub_18029EB4C();
    sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80B0);
    if ( qword_1806DB5C8 )
    {
      v9 = *(_QWORD *)qword_1806DB5C8;
      if ( *((_DWORD *)lpMem + 52) )
      {
        v10 = (*(__int64 (**)(void))(v9 + 24))();
        v11 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        {
          v12 = 14;
LABEL_20:
          sub_1801D9B68(v11[2], v12, (__int64)&unk_1806367B8, v10);
        }
      }
      else
      {
        v10 = (*(__int64 (**)(void))(v9 + 32))();
        v11 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        {
          v12 = 15;
          goto LABEL_20;
        }
      }
    }
    LeaveCriticalSection(&stru_1806D80B0);
    _InterlockedIncrement((volatile signed __int32 *)lpMem + 2);
    if ( !SHCreateThread(sub_18034A2B0, lpMem, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      Instance = LastError;
      if ( LastError > 0 )
        Instance = (unsigned __int16)LastError | 0x80070000;
      sub_18034A950(lpMem);
    }
    goto LABEL_25;
  }
  return (unsigned int)Instance;
}
