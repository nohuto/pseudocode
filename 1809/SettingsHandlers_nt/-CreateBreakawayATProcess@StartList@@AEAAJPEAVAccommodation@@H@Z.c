/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180224F94
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800D7884 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x180224134 (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1802248DC (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x180224AC4 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x1802256E4 (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall StartList::CreateBreakawayATProcess(WCHAR *this, const wchar_t **a2, int a3)
{
  LPWSTR v6; // rax
  LPWSTR v7; // rdi
  unsigned int v8; // edi
  DWORD v9; // eax
  signed int LastError; // eax
  const WCHAR *v11; // rcx
  const wchar_t *v12; // rax
  unsigned int v13; // ecx
  _PROC_THREAD_ATTRIBUTE_LIST *v14; // rsi
  int v15; // r14d
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v17; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v19; // rcx
  HANDLE v20; // rax
  ULONG_PTR Size; // [rsp+58h] [rbp-59h] BYREF
  void *Value; // [rsp+60h] [rbp-51h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-49h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-29h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v25; // [rsp+F0h] [rbp+3Fh]
  LPWSTR lpDst; // [rsp+118h] [rbp+67h] BYREF
  LPWSTR lpCommandLine; // [rsp+130h] [rbp+7Fh] BYREF

  lpDst = this;
  if ( (unsigned int)Accommodation::IsRunning(a2) )
    return 0LL;
  lpDst = 0LL;
  if ( (int)StringCchLengthW(
              (const unsigned __int16 *)StartList::_atBrokerExe,
              0x7FFFFFFFLL,
              (unsigned __int64 *)&lpDst) < 0 )
    return 2147500037LL;
  v6 = lpDst + 130;
  if ( lpDst + 130 < lpDst )
    return 2147500037LL;
  v7 = lpDst + 130;
  lpDst = 0LL;
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v6) )
  {
    v9 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, lpDst, (DWORD)v7);
    if ( v9 )
    {
      if ( v9 <= (unsigned __int64)v7 )
      {
        if ( v7 + 11 < v7 || v7 + 141 < v7 + 11 )
        {
          v8 = -2147467259;
        }
        else
        {
          lpCommandLine = 0LL;
          if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpCommandLine, (unsigned __int64)(v7 + 141)) )
          {
            v11 = L"/launchquickstart";
            v12 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 81) )
              v11 = &Environment;
            if ( !*((_BYTE *)a2 + 80) )
              v12 = (const wchar_t *)&Environment;
            if ( (int)StringCchPrintfW(
                        (wchar_t *)lpCommandLine,
                        (__int64)(v7 + 141),
                        L"%s /start %s %s %s",
                        lpDst,
                        *a2,
                        v12,
                        v11) >= 0 )
            {
              memset_0(&StartupInfo, 0, 0x70uLL);
              v14 = 0LL;
              StartupInfo.cb = 112;
              Size = 0LL;
              v15 = 0;
              v8 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v13, &Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  ProcessHeap = GetProcessHeap();
                  v17 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, Size);
                  v14 = v17;
                  if ( v17 )
                  {
                    if ( InitializeProcThreadAttributeList(v17, 1u, 0, &Size) )
                    {
                      v15 = 1;
                      updated = UpdateProcThreadAttribute(v14, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                      v19 = v25;
                      if ( updated )
                        v19 = v14;
                      v25 = v19;
                    }
                  }
                }
              }
              if ( CreateProcessW(
                     lpDst,
                     lpCommandLine,
                     0LL,
                     0LL,
                     0,
                     0x1080000u,
                     0LL,
                     0LL,
                     &StartupInfo,
                     &ProcessInformation) )
              {
                CloseHandle(ProcessInformation.hProcess);
                CloseHandle(ProcessInformation.hThread);
              }
              else
              {
                v8 = -2147467259;
              }
              if ( v15 )
                DeleteProcThreadAttributeList(v14);
              if ( v14 )
              {
                v20 = GetProcessHeap();
                HeapFree(v20, 0, v14);
              }
            }
            else
            {
              v8 = -2147467259;
            }
          }
          else
          {
            v8 = -2147024882;
          }
          ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpCommandLine);
        }
      }
      else
      {
        v8 = -2147024774;
      }
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpDst);
  return v8;
}
