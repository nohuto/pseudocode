/*
 * XREFs of ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     AtlThunk_AllocateData @ 0x180526F98 (AtlThunk_AllocateData.c)
 *     AtlThunk_DataToCode @ 0x18052702C (AtlThunk_DataToCode.c)
 *     AtlThunk_InitData @ 0x1805270F4 (AtlThunk_InitData.c)
 */

__int64 __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(
        HWND hWnd,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v8; // rdi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rbx
  AtlThunkData_t *Data; // rax
  WNDPROC v16; // rbx

  v8 = 0LL;
  EnterCriticalSection(&stru_1806D7E40);
  v9 = qword_1806D7E98;
  if ( qword_1806D7E98 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v9 + 16);
      if ( *(_DWORD *)(v9 + 8) == CurrentThreadId )
        break;
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
      if ( !v12 )
        goto LABEL_10;
    }
    if ( v11 )
      *(_QWORD *)(v11 + 16) = v12;
    else
      qword_1806D7E98 = *(_QWORD *)(v9 + 16);
    v8 = *(__int64 **)v9;
  }
LABEL_10:
  LeaveCriticalSection(&stru_1806D7E40);
  v13 = *v8;
  v8[1] = (__int64)hWnd;
  v14 = (void *)(*(__int64 (__fastcall **)(__int64 *))(v13 + 8))(v8);
  Data = (AtlThunkData_t *)v8[5];
  if ( Data || (Data = AtlThunk_AllocateData(), (v8[5] = (__int64)Data) != 0) )
  {
    AtlThunk_InitData(Data, v14, (size_t)v8);
    Data = (AtlThunkData_t *)v8[5];
  }
  v16 = AtlThunk_DataToCode(Data);
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v16);
  return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))v16)(hWnd, a2, a3, a4);
}
