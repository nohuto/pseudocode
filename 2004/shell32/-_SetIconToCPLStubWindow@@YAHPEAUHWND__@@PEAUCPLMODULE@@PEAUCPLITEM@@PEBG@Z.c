/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18023C3D4
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18023B488 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x1800C98CC (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     SendNotify @ 0x18055A860 (SendNotify.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, struct CPLITEM *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  int SystemMetrics; // ebx
  int v11; // eax
  __int128 v13; // [rsp+30h] [rbp-78h] BYREF
  __int128 v14; // [rsp+40h] [rbp-68h]
  const unsigned __int16 *v15; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    v15 = 0LL;
    v9 = *((_QWORD *)a3 + 5);
    v13 = 0LL;
    v14 = 0LL;
    if ( !v9 )
    {
      v9 = 0LL;
      if ( *((_DWORD *)a3 + 12) )
      {
        SystemMetrics = GetSystemMetrics(12);
        v11 = GetSystemMetrics(11);
        LoadIconWithScaleDown(a2[1], (PCWSTR)*((unsigned __int16 *)a3 + 24), v11, SystemMetrics, (HICON *)a3 + 5);
        v9 = *((_QWORD *)a3 + 5);
      }
    }
    *((_QWORD *)&v14 + 1) = v9;
    v15 = a4;
    SendNotify(a1, a1, 4294966796LL, &v13);
    return 1;
  }
  return v8;
}
