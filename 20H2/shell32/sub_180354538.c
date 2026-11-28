/*
 * XREFs of sub_180354538 @ 0x180354538
 * Callers:
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180354538(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  char v8; // di
  signed int v9; // ebx
  HMODULE v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  _WORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  char *v16; // r9
  __int64 v17; // rdx
  signed __int64 v18; // rax
  __int16 v19; // r8
  char *v20; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  char InBuffer[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  _WORD v26[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1) )
  {
    v8 = 1;
    while ( !DeviceIoControl(a2, 0x90018u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
    {
      v9 = sub_180036360();
      if ( v9 == -2147024891 )
      {
        hLibModule = 0LL;
        v10 = sub_180217D90(&hLibModule);
        v11 = ShellMessageBoxWrapW(v10, a3, 33322LL, 4219LL, 65590);
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            v9 = -2147467260;
            v8 = 0;
          }
          else if ( v11 == 11 )
          {
            v9 = 0;
            v8 = 0;
            DeviceIoControl(a2, 0x90020u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
          }
        }
        else
        {
          v8 = 0;
          v9 = sub_180036360();
        }
        if ( hLibModule )
          FreeLibrary(hLibModule);
      }
      else
      {
        v8 = 0;
      }
      if ( !v8 )
      {
        if ( v9 < 0 )
          return (unsigned int)v9;
        break;
      }
    }
    InBuffer[0] = 0;
    DeviceIoControl(a2, 0x2D4804u, InBuffer, 1u, 0LL, 0, BytesReturned, 0LL);
  }
  if ( DeviceIoControl(a2, 0x74808u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
  {
    v9 = 0;
  }
  else
  {
    v9 = sub_180036360();
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1)
    && !sub_1800B0A1C(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
          0LL,
          2u,
          v26,
          0x104u) )
  {
    v12 = 260LL;
    v13 = v26;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = v12 ? 260 - v12 : 0LL;
    if ( v12 )
    {
      v15 = 260 - v14;
      v16 = (char *)&v26[v14];
      if ( v14 != 260 )
      {
        v17 = 2147483646LL;
        v18 = (char *)&word_1805F68C8 - v16;
        do
        {
          if ( !v17 )
            break;
          v19 = *(_WORD *)&v16[v18];
          if ( !v19 )
            break;
          *(_WORD *)v16 = v19;
          v16 += 2;
          --v17;
          --v15;
        }
        while ( v15 );
      }
      v20 = v16 - 2;
      if ( v15 )
        v20 = v16;
      *(_WORD *)v20 = 0;
      if ( v15 && (int)sub_18007B840(v26, 260LL, a4) >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
        pExecInfo.lpParameters = v26;
        pExecInfo.nShow = 1;
        ShellExecuteExW(&pExecInfo);
      }
    }
  }
  return (unsigned int)v9;
}
