/*
 * XREFs of ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804CD3AC
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z @ 0x1804CD530 (-CreateControlWindow@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWi.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     AtlThunk_AllocateData @ 0x180526F98 (AtlThunk_AllocateData.c)
 *     AtlThunk_InitData @ 0x1805270F4 (AtlThunk_InitData.c)
 */

HWND __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
        __int64 a1,
        HWND a2,
        int *a3,
        __int64 a4,
        DWORD dwStyle,
        DWORD dwExStyle,
        __int64 a7,
        unsigned __int16 a8)
{
  AtlThunkData_t *Data; // rax
  unsigned __int32 v12; // edi

  Data = *(AtlThunkData_t **)(a1 + 40);
  v12 = 0;
  if ( !Data )
  {
    Data = AtlThunk_AllocateData();
    *(_QWORD *)(a1 + 40) = Data;
    if ( !Data )
    {
      SetLastError(0xEu);
      return 0LL;
    }
  }
  AtlThunk_InitData(Data, 0LL, 0LL);
  if ( !a8 )
    return 0LL;
  if ( a1 == -16 )
  {
    RaiseException(0xC0000005, 1u, 0, 0LL);
    __debugbreak();
    JUMPOUT(0x1804CD521LL);
  }
  *(_QWORD *)(a1 + 16) = a1;
  *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  EnterCriticalSection(&stru_1806D7E40);
  *(_QWORD *)(a1 + 32) = qword_1806D7E98;
  qword_1806D7E98 = a1 + 16;
  LeaveCriticalSection(&stru_1806D7E40);
  if ( (dwStyle & 0x40000000) != 0 )
    v12 = _InterlockedIncrement(&dword_1806D7ED0);
  return SHFusionCreateWindowEx(
           dwExStyle,
           (LPCWSTR)a8,
           0LL,
           dwStyle,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)v12,
           hInstance,
           0LL);
}
