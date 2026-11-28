/*
 * XREFs of sub_180349AF0 @ 0x180349AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18029EB4C @ 0x18029EB4C (sub_18029EB4C.c)
 *     sub_1802A45D4 @ 0x1802A45D4 (sub_1802A45D4.c)
 *     sub_180347DC0 @ 0x180347DC0 (sub_180347DC0.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180349AF0(char *lpMem, __int64 a2)
{
  int v4; // ebx
  LSTATUS v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  _QWORD *v10; // rcx
  unsigned __int16 v11; // dx
  signed int LastError; // eax
  HRESULT v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v18; // [rsp+50h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+58h] [rbp-41h]
  __int128 v20; // [rsp+60h] [rbp-39h] BYREF
  __int128 v21; // [rsp+70h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-11h] BYREF
  IUnknown *pUnk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v25; // [rsp+98h] [rbp-1h] BYREF
  void *ppv; // [rsp+A0h] [rbp+7h] BYREF
  void *v27; // [rsp+A8h] [rbp+Fh] BYREF
  LPVOID v28; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+1Fh] BYREF

  v4 = 0;
  if ( *((_QWORD *)lpMem + 12) )
  {
    v28 = 0LL;
    v4 = sub_180347DC0(*((LPCWSTR *)lpMem + 11), &v28);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)v28 + 48LL))(
             v28,
             L"DeviceHandlers",
             &pv);
      if ( v4 >= 0 )
      {
        v5 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0LL,
               0,
               0x20006u,
               0LL,
               &hKey,
               0LL);
        v4 = v5;
        if ( v5 > 0 )
          v4 = (unsigned __int16)v5 | 0x80070000;
        if ( v4 >= 0 )
        {
          if ( StrCmpW(*((PCWSTR *)lpMem + 2), L"MSDoDxp") )
          {
            v27 = 0LL;
            if ( SHCoCreateInstance_0(0LL, &stru_18060A7D8, 0LL, &stru_18060F110, &v27) >= 0 )
            {
              v7 = *(_QWORD *)v27;
              v21 = *(_OWORD *)(lpMem + 168);
              v4 = (*(__int64 (__fastcall **)(void *, __int128 *, char *))(v7 + 48))(v27, &v21, lpMem);
              if ( v4 >= 0 )
                v4 = sub_1800C9634(hKey, (const WCHAR *)pv, L"DXPDeviceCPLDefault", 1);
            }
            sub_1800E2310((__int64 *)&v27);
          }
          else
          {
            v4 = sub_1802A45D4(
                   (__int128 *)(lpMem + 168),
                   *((_QWORD *)lpMem + 11),
                   *((const wchar_t **)lpMem + 12),
                   0,
                   &v18);
            if ( v4 >= 0 )
            {
              if ( v18 )
              {
                ppv = 0LL;
                if ( SHCoCreateInstance_0(0LL, &stru_18060A7D8, 0LL, &stru_18060F110, &ppv) >= 0 )
                {
                  v25 = 0LL;
                  v6 = *(_QWORD *)ppv;
                  v20 = *(_OWORD *)(lpMem + 168);
                  if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v6 + 40))(ppv, &v20, &v25) >= 0
                    && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 128LL))(v25, *((_QWORD *)lpMem + 11)) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 184LL))(v25, a2);
                  }
                  sub_1800E2310(&v25);
                }
                sub_1800E2310((__int64 *)&ppv);
              }
              v4 = sub_1800C9634(hKey, (const WCHAR *)pv, L"DXPDeviceCPLDefault", 0);
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    sub_1800E2310((__int64 *)&v28);
    return (unsigned int)v4;
  }
  if ( !qword_1806DB5C8 )
    sub_18029EB4C();
  v19 = &stru_1806D80B0;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80B0);
  if ( qword_1806DB5C8 )
  {
    v8 = *(_QWORD *)qword_1806DB5C8;
    if ( *((_DWORD *)lpMem + 52) )
    {
      v9 = (*(__int64 (**)(void))(v8 + 24))();
      v10 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      {
        v11 = 10;
LABEL_34:
        sub_1801D9B68(v10[2], v11, (__int64)&unk_1806367B8, v9);
      }
    }
    else
    {
      v9 = (*(__int64 (**)(void))(v8 + 32))();
      v10 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      {
        v11 = 11;
        goto LABEL_34;
      }
    }
  }
  LeaveCriticalSection(&stru_1806D80B0);
  if ( *((_DWORD *)lpMem + 52) )
  {
    _InterlockedIncrement((volatile signed __int32 *)lpMem + 2);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_180346840, lpMem, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      sub_18034A950(lpMem);
    }
  }
  else
  {
    pUnk = 0LL;
    v4 = sub_180059254((IID *)lpMem + 9, 0LL, 4u, 1, 2, (IID *)&stru_18060F120, (LPVOID *)&pUnk);
    if ( v4 >= 0 )
    {
      v13 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xCu, (__int64)&unk_1806367B8, v13);
      v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(pUnk, *((_QWORD *)lpMem + 10));
      if ( v4 >= 0 )
      {
        v29 = 0LL;
        v14 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &unk_180636740,
                &v29);
        v15 = *((_QWORD *)lpMem + 11);
        v16 = v14 < 0
            ? ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                pUnk,
                v15,
                &pszStart,
                L"DeviceArrival")
            : (*(unsigned __int64 (__fastcall **)(__int64, __int64, const WCHAR *, const WCHAR *, __int64))(*(_QWORD *)v29 + 48LL))(
                v29,
                v15,
                &pszStart,
                L"DeviceArrival",
                a2);
        v4 = v16;
        if ( v29 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
    if ( pUnk )
      ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
  }
  return (unsigned int)v4;
}
