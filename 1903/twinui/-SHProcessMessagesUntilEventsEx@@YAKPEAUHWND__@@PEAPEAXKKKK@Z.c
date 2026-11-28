/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090608 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180130910 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18013AC44 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BE36C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802746DC (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180287874 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802A95BC (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180356570 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180396EDC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAUIStorageItem@Stora.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180398800 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803CD26C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x1800909E4 (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(
        HWND__ *pHandles,
        void **cHandles,
        ULONG dwTimeout,
        DWORD dwFlags,
        DWORD hwnd,
        DWORD pHandles_0)
{
  _BOOL8 v9; // r14
  DWORD TickCount; // r15d
  DWORD v11; // edx
  __int64 result; // rax
  DWORD v13; // r12d
  int updated; // eax
  unsigned int v15; // ecx
  HRESULT v16; // eax
  HCURSOR CursorW; // rax
  DWORD v18; // eax
  tagMSG msg; // [rsp+30h] [rbp-30h] BYREF
  HWND__ *aptType; // [rsp+A0h] [rbp+40h] BYREF
  _APTTYPEQUALIFIER aptTypeQualifier; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int dwReturn; // [rsp+B8h] [rbp+58h] BYREF

  aptType = pHandles;
  v9 = CoGetApartmentType((APTTYPE *)&aptType, &aptTypeQualifier) >= 0
    && !(_DWORD)aptType
    && aptTypeQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  v11 = dwFlags;
  result = 0xFFFFFFFFLL;
  hwnd = dwFlags;
  if ( cHandles || dwFlags != -1 )
  {
    v13 = pHandles_0;
    while ( 1 )
    {
      if ( v9 )
      {
        v16 = CoWaitForMultipleHandles(v13 & 4 | 0x18, v11, dwTimeout, cHandles, &dwReturn);
        if ( v16 == -2147417835 )
        {
          dwReturn = 258;
        }
        else if ( v16 < 0 )
        {
          dwReturn = -1;
        }
      }
      else
      {
        dwReturn = MsgWaitForMultipleObjectsEx(dwTimeout, cHandles, v11, 0x1CFFu, v13);
      }
      updated = SHProcessMessagesUpdateTimeout(TickCount, dwFlags, &hwnd);
      v15 = dwReturn;
      if ( !updated )
        v15 = 258;
      dwReturn = v15;
      if ( v15 != dwTimeout )
        goto LABEL_11;
      while ( PeekMessageW(&msg, 0LL, 0, 0, 1u) )
      {
        if ( msg.message == 18 )
        {
          PostQuitMessage(msg.wParam);
LABEL_36:
          v15 = 258;
          dwReturn = 258;
          goto LABEL_38;
        }
        TranslateMessage(&msg);
        if ( msg.message != 32 || LOWORD(msg.lParam) == 0xFFFE )
        {
          DispatchMessageW(&msg);
        }
        else
        {
          CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
          SetCursor(CursorW);
        }
        if ( dwTimeout )
        {
          v15 = WaitForMultipleObjectsEx(dwTimeout, cHandles, 0, 0, 0);
          if ( v15 != 258 )
          {
            dwReturn = v15;
            goto LABEL_38;
          }
        }
        if ( !SHProcessMessagesUpdateTimeout(TickCount, dwFlags, &hwnd) )
          goto LABEL_36;
      }
      v15 = dwReturn;
LABEL_38:
      if ( v15 != dwTimeout )
      {
LABEL_11:
        if ( v15 != 192 )
          break;
      }
      v11 = hwnd;
    }
    if ( v15 == 258 && dwTimeout )
    {
      v18 = WaitForMultipleObjectsEx(dwTimeout, cHandles, 0, 0, 0);
      v15 = dwReturn;
      if ( v18 != 258 )
        return v18;
    }
    return v15;
  }
  return result;
}
