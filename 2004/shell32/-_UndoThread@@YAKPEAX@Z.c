/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x1802D0B10
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x1802D0AD0 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x1802D0AF0 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x1800170AC (-CanDo@@YAHH@Z.c)
 *     SHGetThreadUndoManager @ 0x180017190 (SHGetThreadUndoManager.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _UndoThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  __int64 v5; // r8
  HCURSOR CursorW; // rax
  HCURSOR v7; // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-2Ah]
  int v14; // [rsp+48h] [rbp-28h]
  __int16 v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+52h] [rbp-1Eh]
  __int16 v17; // [rsp+56h] [rbp-1Ah]
  int v18; // [rsp+58h] [rbp-18h]

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Undo_UndoThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v15);
  if ( v3 )
  {
    LODWORD(v3) = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( (unsigned int)CanDo(v4) )
  {
    ppv = 0LL;
    if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
    {
      v10 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v10) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 152LL))(v10) >= 0 )
      {
        dwItem1_6 = 0;
        v14 = 0;
        dwItem1 = 10;
        dwItem1_2 = 15;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v7 = SetCursor(CursorW);
        if ( (_DWORD)v3 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
        else
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
        SetCursor(v7);
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 160LL))(v10) >= 0 )
        {
          v17 = 0;
          v18 = 0;
          v15 = 10;
          v16 = 15;
          SHChangeNotify(0x4000000, 0x3000u, &v15, 0LL);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)&v15,
        &ShellTask_Undo_UndoThread_Stop,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v15);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
