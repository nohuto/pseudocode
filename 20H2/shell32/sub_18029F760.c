/*
 * XREFs of sub_18029F760 @ 0x18029F760
 * Callers:
 *     sub_1802A3704 @ 0x1802A3704 (sub_1802A3704.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_18029D4F4 @ 0x18029D4F4 (sub_18029D4F4.c)
 *     sub_1802A3528 @ 0x1802A3528 (sub_1802A3528.c)
 */

__int64 __fastcall sub_18029F760(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-CCh] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWnd[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x17u, (__int64)&unk_18062FBC0);
  v4 = -2147418113;
  if ( a2 )
  {
    memset(psz, 0, 0x208uLL);
    pcbData = 520;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0LL,
           &pdwType,
           psz,
           &pcbData);
    if ( v4 >= 0 )
    {
      v4 = sub_18029D4F4(hWnd);
      if ( v4 >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        v5 = (_QWORD *)(a1 + 16);
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_18062FB78, (LPVOID *)(a1 + 16));
        if ( v4 < 0 )
        {
          DestroyWindow(hWnd[0]);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, HWND))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 &qword_1806D71E0,
                 a2,
                 hWnd[0]);
          if ( v4 < 0 )
            goto LABEL_14;
          if ( (qword_1806DA480 & 1) != 0 )
            sub_1800C9170(v6, &stru_180623110, v7, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
          v4 = sub_1802A3528(a1, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 72LL))(*v5, *(unsigned int *)(a1 + 12));
          if ( (qword_1806DA480 & 1) != 0 )
            sub_1800C9170(v8, &stru_180620CA0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
          if ( v4 < 0 )
LABEL_14:
            sub_1800B6DA8((_QWORD *)(a1 + 16), 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
