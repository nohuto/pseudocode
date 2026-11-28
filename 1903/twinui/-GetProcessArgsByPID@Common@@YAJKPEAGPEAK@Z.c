/*
 * XREFs of ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x18018CFD8
 * Callers:
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018CE28 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009F760 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Common::GetProcessArgsByPID(DWORD pid, wchar_t *argsBuf, unsigned int *argsBufSize)
{
  NTSTATUS v5; // r14d
  unsigned int v6; // edi
  unsigned __int16 *v7; // rsi
  HANDLE v8; // r15
  signed int LastError; // eax
  int v10; // ebx
  unsigned int v11; // ebx
  int v12; // ebp
  int v13; // ecx
  __int16 v14; // r9
  __int64 v15; // rdx
  _WORD *v16; // rax
  __int64 v17; // r8
  const wchar_t *v18; // r8
  unsigned __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned int cmdLineBufferSize; // [rsp+68h] [rbp+10h] BYREF

  cmdLineBufferSize = 512;
  v5 = -1073741820;
  v6 = 0;
  v7 = 0LL;
  if ( !argsBuf || !argsBufSize )
    return 2147500035LL;
  *argsBuf = 0;
  v8 = OpenProcess(0x1000u, 0, pid);
  if ( v8 )
    goto LABEL_37;
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    v10 = (unsigned __int16)LastError | 0x80070000;
  if ( v10 >= 0 )
  {
LABEL_37:
    v11 = 0;
    v12 = 1;
    do
    {
      if ( v11 >= 2 || cmdLineBufferSize > 0x10000 )
        break;
      operator delete[](v7);
      v7 = (unsigned __int16 *)operator new[](cmdLineBufferSize + 2LL, &std::nothrow);
      v5 = v7
         ? NtQueryInformationProcess(v8, ProcessCommandLineInformation, v7, cmdLineBufferSize, &cmdLineBufferSize)
         : -1073741801;
      ++v11;
    }
    while ( v5 == -1073741820 );
    v13 = v5 | 0x10000000;
    if ( v5 >= 0 )
      v13 = 0;
    v10 = v13;
    if ( v13 >= 0 )
    {
      v14 = 34;
      v15 = *v7 >> 1;
      v7[v15 + 8] = 0;
      if ( v7[8] != 34 )
        v14 = 32;
      if ( (unsigned int)v15 > 1 )
      {
        v16 = v7 + 9;
        while ( 1 )
        {
          v17 = (unsigned int)(v12 + 1);
          if ( *v16 == v14 )
            break;
          ++v16;
          ++v12;
          if ( (unsigned int)v17 >= (unsigned int)v15 )
            goto LABEL_23;
        }
        v6 = v15 - v12;
        v18 = &v7[v17 + 8];
        if ( v18 && v6 )
        {
          do
          {
            if ( *v18 != 32 )
              break;
            ++v18;
            --v6;
          }
          while ( v6 );
          v19 = *argsBufSize;
          v20 = v19 - 1;
          if ( v6 < (int)v19 - 1 )
            v20 = v6;
          v6 = v20;
          v10 = StringCchCopyNW(argsBuf, v19, v18, v20);
        }
      }
LABEL_23:
      *argsBufSize = v6;
    }
  }
  operator delete[](v7);
  if ( v8 )
    CloseHandle(v8);
  return (unsigned int)v10;
}
