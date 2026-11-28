/*
 * XREFs of sub_1803B0CA0 @ 0x1803B0CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800307F4 @ 0x1800307F4 (sub_1800307F4.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C5FDC @ 0x1801C5FDC (sub_1801C5FDC.c)
 *     sub_1801C6084 @ 0x1801C6084 (sub_1801C6084.c)
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 *     sub_1801C72DC @ 0x1801C72DC (sub_1801C72DC.c)
 *     sub_18026925C @ 0x18026925C (sub_18026925C.c)
 *     sub_1803B11A0 @ 0x1803B11A0 (sub_1803B11A0.c)
 *     sub_1803B1C6C @ 0x1803B1C6C (sub_1803B1C6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B0CA0(unsigned __int64 a1, __int64 a2)
{
  int v4; // edi
  const CHAR *v5; // rcx
  int v6; // r8d
  unsigned __int64 v7; // rdx
  int v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // edx
  _DWORD *v12; // rcx
  IUnknown *v13; // rbx
  signed int LastError; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPCCH v20[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v21[40]; // [rsp+130h] [rbp+30h] BYREF

  v4 = -2147024882;
  LODWORD(v20[0]) = 104;
  memset((char *)v20 + 4, 0, 0x64uLL);
  v5 = *(const CHAR **)(a2 + 16);
  if ( ((unsigned __int64)v5 < 0x10000 || !StrCmpICA(v5, "openas"))
    && (int)sub_1800307F4((_DWORD *)a2, v20, (PWSTR *)&hMem) >= 0 )
  {
    sub_1801C5FDC((__int64)v21, (__int64)"OpenWithMenuInvokeCommand");
    v21[0] = off_1805C0008;
    sub_1803B11A0(v21);
    v7 = *(_QWORD *)(a2 + 16);
    if ( v7 && v7 < 0x10000 && (_WORD)v7 == 1 )
    {
      v8 = 1;
      v9 = 0LL;
    }
    else
    {
      v8 = 0;
      v9 = v7 >> 16;
    }
    if ( v7 && !v9 && v8 != 1 )
    {
      v10 = (unsigned __int16)v7;
      v11 = (unsigned __int16)v7 - 2;
      v12 = *(_DWORD **)(a1 + 72);
      if ( v12 )
        LODWORD(v12) = *v12;
      if ( v11 < (int)v12 )
      {
        sub_1800D26C0(16480, 0, v6, 2, *(_QWORD *)(a1 + 80), *(IUnknown **)(a1 + 24), 1);
        v13 = *(IUnknown **)sub_1800A7B40(*(int **)(a1 + 72), v10 - 2);
        IUnknown_SetSite(v13, (IUnknown *)((a1 + 32) & ((unsigned __int128)-(__int128)a1 >> 64)));
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v13->lpVtbl[2].Release)(v13, *(_QWORD *)(a1 + 88));
        IUnknown_SetSite(v13, 0LL);
        v8 = 2;
      }
    }
    if ( v8 )
    {
      if ( v8 == 1 )
        v4 = sub_1803B1C6C(*(IUnknown **)(a1 + 24), *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(v16) = 1;
      sub_1800D26C0(12387, 0, v6, 2, *(_QWORD *)(a1 + 80), *(IUnknown **)(a1 + 24), v16);
      pExecInfo.cbSize = 112;
      memset(&pExecInfo.fMask, 0, 0x6CuLL);
      v4 = sub_18026925C((__int64)v20, (__int64)&pExecInfo);
      if ( v4 >= 0 )
      {
        v4 = SHGetIDListFromObject(*(IUnknown **)(a1 + 80), &ppidl);
        if ( v4 >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)(a1 + 32);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            v4 = 0;
          }
          else
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    LocalFree(hMem);
    sub_1801C72DC((__int64)v21, v4);
    v21[0] = off_1805C0008;
    sub_1801C61FC(v21);
    sub_1801C6084((__int64)v21);
  }
  return (unsigned int)v4;
}
