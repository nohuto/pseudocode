/*
 * XREFs of sub_1803C12F0 @ 0x1803C12F0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotification_Lock @ 0x1800AD960 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800B21B0 (SHChangeNotification_Unlock.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C038C @ 0x1803C038C (sub_1803C038C.c)
 *     sub_1803C0634 @ 0x1803C0634 (sub_1803C0634.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 */

LRESULT __fastcall sub_1803C12F0(HWND hWnd, UINT Msg, int *hChange, LPARAM dwProcId)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  HANDLE v11; // rdi
  int *v12; // rax
  int v13; // eax
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-58h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 0x113u:
      sub_1803C0634(WindowLongPtrW);
      EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 32));
      v12 = *(int **)(v10 + 16);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      if ( !v13 )
        KillTimer(hWnd, 1uLL);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 32));
      break;
    case 0x401u:
      v11 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, (LONG *)&ppv);
      if ( v11 )
      {
        sub_1803C0A88(v10, (int)ppv, *pppidl);
        SHChangeNotification_Unlock(v11);
      }
      break;
    case 0x402u:
      **((_DWORD **)hChange + 2) = CoGetInterfaceAndReleaseStream(*(LPSTREAM *)hChange, &stru_1805F46A0, &ppv);
      if ( **((int **)hChange + 2) >= 0 )
      {
        **((_DWORD **)hChange + 2) = sub_1803C038C(v10, (IUnknown *)ppv, hChange[2]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return 1LL;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, dwProcId);
  }
  return v9;
}
