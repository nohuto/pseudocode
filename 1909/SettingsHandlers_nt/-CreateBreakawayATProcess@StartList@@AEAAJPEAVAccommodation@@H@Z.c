/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801F8168
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F9938 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800F46C8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1801F7268 (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1801F7A6C (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x1801F7C7C (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x1801F87C8 (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall StartList::CreateBreakawayATProcess(WCHAR *this, const wchar_t **a2, int a3)
{
  LPWSTR v6; // rdi
  LPWSTR v7; // rdx
  unsigned int v8; // edi
  DWORD v9; // eax
  signed int LastError; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  const WCHAR *v13; // r8
  const WCHAR *v14; // rcx
  const wchar_t *v15; // rax
  unsigned int v16; // ecx
  int v17; // r14d
  _PROC_THREAD_ATTRIBUTE_LIST *v18; // rsi
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v20; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v22; // rcx
  HANDLE v23; // rax
  ULONG_PTR Size; // [rsp+50h] [rbp-69h] BYREF
  void *Value; // [rsp+58h] [rbp-61h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-59h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-39h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v28; // [rsp+E8h] [rbp+2Fh]
  LPWSTR lpDst; // [rsp+120h] [rbp+67h] BYREF
  LPWSTR lpCommandLine; // [rsp+138h] [rbp+7Fh] BYREF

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
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v7) )
  {
    v9 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, lpDst, (DWORD)v6);
    if ( v9 )
    {
      if ( v9 <= (unsigned __int64)v6 )
      {
        v11 = (unsigned __int64)(v6 + 11);
        if ( v6 + 11 < v6 || (v12 = (__int64)(v6 + 141), v11 + 260 < v11) )
        {
          v8 = -2147467259;
        }
        else
        {
          lpCommandLine = 0LL;
          if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpCommandLine, v11 + 260) )
          {
            v13 = L"/launchnarratorhome";
            if ( !*((_BYTE *)a2 + 86) )
              v13 = &pszDefault;
            v14 = L"/launchquickstart";
            v15 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 85) )
              v14 = &pszDefault;
            if ( !*((_BYTE *)a2 + 84) )
              v15 = (const wchar_t *)&pszDefault;
            if ( (int)StringCchPrintfW(
                        (wchar_t *)lpCommandLine,
                        v12,
                        L"%s /start %s %s %s %s",
                        lpDst,
                        *a2,
                        v15,
                        v14,
                        v13) >= 0 )
            {
              memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
              StartupInfo.cb = 112;
              v17 = 0;
              Size = 0LL;
              v18 = 0LL;
              v8 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v16, &Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  ProcessHeap = GetProcessHeap();
                  v20 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, Size);
                  v18 = v20;
                  if ( v20 )
                  {
                    if ( InitializeProcThreadAttributeList(v20, 1u, 0, &Size) )
                    {
                      v17 = 1;
                      updated = UpdateProcThreadAttribute(v18, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                      v22 = v28;
                      if ( updated )
                        v22 = v18;
                      v28 = v22;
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
              if ( v17 )
                DeleteProcThreadAttributeList(v18);
              if ( v18 )
              {
                v23 = GetProcessHeap();
                HeapFree(v23, 0, v18);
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
