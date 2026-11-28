/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x180215ECC
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180214F84 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x1800C2594 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     SendNotify @ 0x1805303AC (SendNotify.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, struct CPLITEM *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  int SystemMetrics; // ebx
  int v11; // eax
  _BYTE v13[24]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+48h] [rbp-60h]
  const unsigned __int16 *v15; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    memset_0(v13, 0, 0x28uLL);
    v9 = *((_QWORD *)a3 + 5);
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
    v14 = v9;
    v15 = a4;
    SendNotify(a1, a1, 4294966796LL, v13);
    return 1;
  }
  return v8;
}
