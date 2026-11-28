/*
 * XREFs of sub_18040CE74 @ 0x18040CE74
 * Callers:
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040BFFC @ 0x18040BFFC (sub_18040BFFC.c)
 *     sub_180561A24 @ 0x180561A24 (sub_180561A24.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18040CE74(__int64 a1, DirectUI::DUIXmlParser *a2)
{
  __int64 v4; // rcx
  int DriveNumberW; // eax
  const unsigned __int16 *v6; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 180) == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 288LL);
    v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v9) < 0 )
      goto LABEL_13;
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pszPath) < 0 )
      goto LABEL_13;
    if ( PathIsRootW(pszPath) )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1 && !(unsigned int)sub_180561A24((unsigned int)(DriveNumberW + 65), &v7) )
      {
        if ( v7 == 1 )
        {
          v6 = L"PreviewUSB3CanBeFaster";
LABEL_11:
          sub_18040BFFC(a1, v6, a2);
          goto LABEL_12;
        }
        if ( v7 == 2 )
        {
          v6 = L"PreviewUSB3Connected";
          goto LABEL_11;
        }
      }
    }
LABEL_12:
    CoTaskMemFree((LPVOID)pszPath);
LABEL_13:
    sub_180005630(&v9);
  }
}
