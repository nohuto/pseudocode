/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180222430
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     wcscmp_0 @ 0x18007D9F2 (wcscmp_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800CC004 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x18022160C (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x180221F9C (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x180222B4C (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 *     ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x180224904 (-IsOn@SystemSettings@@SAHAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z.c)
 */

__int64 __fastcall StartList::CreateBreakawayATProcess(StartList *this, const wchar_t **a2, int a3)
{
  unsigned int v5; // eax
  int v6; // eax
  const unsigned __int16 *v7; // rcx
  char *v9; // rax
  char *v10; // rbx
  unsigned int v11; // esi
  DWORD v12; // eax
  signed int LastError; // eax
  __int64 v14; // r14
  bool v15; // al
  WCHAR *v16; // rbx
  const wchar_t *v17; // rax
  unsigned int v18; // ecx
  _PROC_THREAD_ATTRIBUTE_LIST *v19; // r14
  int v20; // r15d
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v22; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v24; // rcx
  HANDLE v25; // rax
  LPWSTR lpCommandLine; // [rsp+50h] [rbp-69h] BYREF
  void *Value; // [rsp+58h] [rbp-61h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-59h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-39h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v30; // [rsp+E8h] [rbp+2Fh]
  HANDLE hObject; // [rsp+120h] [rbp+67h] BYREF
  ULONG_PTR Size; // [rsp+138h] [rbp+7Fh] BYREF

  hObject = this;
  if ( !wcscmp_0(a2[5], L"SystemSetting") )
  {
    v5 = _wtoi(a2[3]);
    if ( v5 >= 0x16 )
      goto LABEL_9;
    v6 = SystemSettings::IsOn(a2, v5);
  }
  else
  {
    v7 = a2[7];
    if ( !*((_DWORD *)v7 - 4) || !(unsigned int)Accommodation::FindProcess(v7, &hObject) )
      goto LABEL_9;
    CloseHandle(hObject);
    v6 = 1;
  }
  if ( v6 )
    return 0LL;
LABEL_9:
  hObject = 0LL;
  if ( (int)StringCchLengthW(
              (const unsigned __int16 *)StartList::_atBrokerExe,
              0x7FFFFFFFLL,
              (unsigned __int64 *)&hObject) < 0 )
    return 2147500037LL;
  v9 = (char *)hObject + 260;
  if ( (char *)hObject + 260 < hObject )
    return 2147500037LL;
  v10 = (char *)hObject + 260;
  hObject = 0LL;
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&hObject, (unsigned __int64)v9) )
  {
    v12 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, (LPWSTR)hObject, (DWORD)v10);
    if ( v12 )
    {
      if ( v12 <= (unsigned __int64)v10 )
      {
        if ( v10 + 22 < v10 || v10 + 282 < v10 + 22 )
        {
          v11 = -2147467259;
        }
        else
        {
          v14 = (__int64)(v10 + 282);
          lpCommandLine = 0LL;
          v15 = ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(
                  &lpCommandLine,
                  (unsigned __int64)(v10 + 282));
          v16 = lpCommandLine;
          if ( v15 )
          {
            v17 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 80) )
              v17 = (const wchar_t *)&PreviousValue;
            if ( (int)StringCchPrintfW((wchar_t *)lpCommandLine, v14, L"%s /start %s %s", hObject, *a2, v17) >= 0 )
            {
              memset_0(&StartupInfo, 0, 0x70uLL);
              v19 = 0LL;
              StartupInfo.cb = 112;
              Size = 0LL;
              v20 = 0;
              v11 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v18, &Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  ProcessHeap = GetProcessHeap();
                  v22 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, Size);
                  v19 = v22;
                  if ( v22 )
                  {
                    if ( InitializeProcThreadAttributeList(v22, 1u, 0, &Size) )
                    {
                      v20 = 1;
                      updated = UpdateProcThreadAttribute(v19, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                      v24 = v30;
                      if ( updated )
                        v24 = v19;
                      v30 = v24;
                    }
                  }
                }
              }
              if ( CreateProcessW(
                     (LPCWSTR)hObject,
                     v16,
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
                v11 = -2147467259;
              }
              if ( v20 )
                DeleteProcThreadAttributeList(v19);
              if ( v19 )
              {
                v25 = GetProcessHeap();
                HeapFree(v25, 0, v19);
              }
            }
            else
            {
              v11 = -2147467259;
            }
          }
          else
          {
            v11 = -2147024882;
          }
          free(v16);
        }
      }
      else
      {
        v11 = -2147024774;
      }
    }
    else
    {
      LastError = GetLastError();
      v11 = LastError;
      if ( LastError > 0 )
        v11 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  free(hObject);
  return v11;
}
