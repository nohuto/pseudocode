/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18006FB3C
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18006F844 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800FDAEC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18010F2F0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180119294 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18019F55C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180257E94 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18026A47C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x18028CEC8 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180335D80 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18037631C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAUIStorageItem@Stora.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180377B58 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803ADD10 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x18006FC24 (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(HWND a1, void **a2, ULONG a3, unsigned int a4, DWORD a5, DWORD a6)
{
  _BOOL8 v9; // r14
  DWORD TickCount; // r15d
  DWORD v11; // edx
  __int64 result; // rax
  DWORD dwFlags; // r12d
  int updated; // eax
  DWORD v15; // ecx
  HRESULT v16; // eax
  HCURSOR CursorW; // rax
  DWORD v18; // eax
  tagMSG Msg; // [rsp+30h] [rbp-30h] BYREF
  HWND pAptType; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF
  DWORD dwindex; // [rsp+B8h] [rbp+58h] BYREF

  pAptType = a1;
  v9 = CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier) >= 0
    && !(_DWORD)pAptType
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  a5 = a4;
  if ( a2 || a4 != -1 )
  {
    dwFlags = a6;
    while ( 1 )
    {
      if ( v9 )
      {
        v16 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v16 == -2147417835 )
        {
          dwindex = 258;
        }
        else if ( v16 < 0 )
        {
          dwindex = -1;
        }
      }
      else
      {
        dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, 0x1CFFu, dwFlags);
      }
      updated = SHProcessMessagesUpdateTimeout(TickCount, a4, &a5);
      v15 = dwindex;
      if ( !updated )
        v15 = 258;
      dwindex = v15;
      if ( v15 != a3 )
        goto LABEL_11;
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          PostQuitMessage(Msg.wParam);
LABEL_36:
          v15 = 258;
          dwindex = 258;
          goto LABEL_38;
        }
        TranslateMessage(&Msg);
        if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
        {
          DispatchMessageW(&Msg);
        }
        else
        {
          CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
          SetCursor(CursorW);
        }
        if ( a3 )
        {
          v15 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          if ( v15 != 258 )
          {
            dwindex = v15;
            goto LABEL_38;
          }
        }
        if ( !(unsigned int)SHProcessMessagesUpdateTimeout(TickCount, a4, &a5) )
          goto LABEL_36;
      }
      v15 = dwindex;
LABEL_38:
      if ( v15 != a3 )
      {
LABEL_11:
        if ( v15 != 192 )
          break;
      }
      v11 = a5;
    }
    if ( v15 == 258 && a3 )
    {
      v18 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      v15 = dwindex;
      if ( v18 != 258 )
        return v18;
    }
    return v15;
  }
  return result;
}
