/*
 * XREFs of ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803D7BD4
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D1D50 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803D41C0 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x1803D5B78 (-_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z.c)
 */

void __fastcall CProgressDialogUI::_UserCancelled(CProgressDialogUI *this, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rax
  HMODULE v5; // rcx
  HWND v6; // rax
  const unsigned __int16 **v7; // rdi
  __int64 v8; // rax
  UINT v9; // edx
  DWORD v10; // ecx
  HANDLE v11; // rax
  void *v12; // rbx
  void *Src; // [rsp+20h] [rbp-258h]
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = (_DWORD *)*((_QWORD *)this + 32);
  if ( v4[31] )
  {
LABEL_8:
    if ( v4[44] )
    {
      v4[33] = 1;
      v4 = (_DWORD *)*((_QWORD *)this + 32);
    }
    goto LABEL_10;
  }
  if ( v4[44] )
  {
    if ( !v4[38] )
    {
      v5 = g_hinst;
      v4[31] = 1;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  v5,
                  32919LL,
                  a3,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  Src,
                  (char *)&hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
LABEL_10:
  v4[31] = 1;
  *(_DWORD *)(*((_QWORD *)this + 32) + 136LL) = 1;
  PostMessageW(*(HWND *)(*((_QWORD *)this + 32) + 104LL), 0x8007u, 0LL, 0LL);
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 360LL))(*((_QWORD *)this + 41));
  EnableWindow(v6, 0);
  v7 = (const unsigned __int16 **)((char *)this + 600);
  if ( !*((_QWORD *)this + 75) )
  {
    LoadStringW(g_hinst, 0x8094u, Buffer, 260);
    g_pfn_Str_SetPtrW((LPWSTR *)this + 75, Buffer);
  }
  CProgressDialogUI::_SetLineHelper(this, 0, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 1, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 2, *v7, 0);
  SetWindowTextW(*((HWND *)this + 35), *v7);
LABEL_13:
  v8 = *((_QWORD *)this + 32);
  v9 = *(_DWORD *)(v8 + 164);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v8 + 160);
    if ( v10 != -1 )
    {
      PostThreadMessageW(v10, v9, 0LL, 0LL);
      v11 = OpenThread(1u, 0, *(_DWORD *)(*((_QWORD *)this + 32) + 160LL));
      v12 = v11;
      if ( v11 )
      {
        if ( !SHCreateThread(CProgressDialogUI::s_CancelSyncIoThread, v11, 8u, 0LL) )
          CloseHandle(v12);
      }
    }
  }
}
