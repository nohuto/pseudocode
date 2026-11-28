/*
 * XREFs of ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1801C1290
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SetWindowSubclass @ 0x1800C9E54 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1801C0B6C (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 */

HWND __fastcall CCalendarControl::v_CreateActiveWindow(CCalendarControl *this, HWND a2, const struct tagRECT *a3)
{
  int v5; // eax
  HWND v6; // rax
  LPARAM v7; // r9
  UINT v8; // edx
  HWND Window; // rax
  char *v10; // rdi
  HWND v11; // rcx
  HWND v12; // rdx
  _BYTE v14[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_Create_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v5 = *((_DWORD *)this + 34);
  if ( v5 >= 0 )
  {
    if ( v5 <= 1 )
    {
      Window = SHFusionCreateWindowEx(
                 0,
                 L"SysDateTimePick32",
                 0LL,
                 0x5000002Cu,
                 a3->left,
                 a3->top,
                 a3->right - a3->left,
                 a3->bottom - a3->top,
                 *((HWND *)this + 14),
                 (HMENU)0x100,
                 g_hinst,
                 0LL);
      *((_QWORD *)this + 15) = Window;
      if ( Window )
      {
        SHSetWindowBits(Window, 4294967276LL, 512LL);
        SetWindowPos(*((HWND *)this + 15), 0LL, 0, 0, 0, 0, 0x37u);
        v7 = 464LL;
        v8 = 4107;
        goto LABEL_10;
      }
    }
    else if ( v5 == 2 )
    {
      v6 = SHFusionCreateWindowEx(
             0,
             L"SysMonthCal32",
             0LL,
             0x508001D2u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 14),
             (HMENU)0x100,
             g_hinst,
             0LL);
      *((_QWORD *)this + 15) = v6;
      if ( v6 )
      {
        SendMessageW(v6, 0x1004u, 0xFFFFFFFuLL, 0LL);
        SendMessageW(*((HWND *)this + 15), 0x101Eu, 1uLL, 0LL);
        v7 = 0LL;
        v8 = 7;
LABEL_10:
        SendMessageW(*((HWND *)this + 15), v8, 0LL, v7);
      }
    }
  }
  v10 = (char *)this + 120;
  v11 = (HWND)*((_QWORD *)this + 15);
  if ( v11 && !SetWindowSubclass(v11, (SUBCLASSPROC)CCalendarControl::s_SubclassProc, 0x100uLL, (DWORD_PTR)this) )
    SafeDestroyWindow((HWND *)this + 15);
  v12 = *(HWND *)v10;
  if ( *(_QWORD *)v10 )
  {
    *((_DWORD *)this + 92) = 1;
    CCalendarControl::_SetDates(this, v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v11,
      &Properties_CalendarControl_Create_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return *(HWND *)v10;
}
