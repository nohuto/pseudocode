/*
 * XREFs of sub_1805169C0 @ 0x1805169C0
 * Callers:
 *     sub_180516714 @ 0x180516714 (sub_180516714.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F3DF8 @ 0x1803F3DF8 (sub_1803F3DF8.c)
 */

__int64 __fastcall sub_1805169C0(IUnknown *punk)
{
  int v1; // edi
  unsigned int v3; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v5; // rdi
  unsigned int v6; // esi
  LPVOID pv[2]; // [rsp+20h] [rbp-50h] BYREF
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF

  v10 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))punk;
  v1 = 0;
  v3 = 3;
  if ( (int)sub_1800626CC(punk, (__int64)&stru_1805FCBF8, &v11, pv) < 0 )
    goto LABEL_28;
  if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPCWSTR *))(*(_QWORD *)v11 + 168LL))(v11, pv[0], pszPath) >= 0 )
    LOBYTE(v1) = LODWORD(pszPath[0]) == 1;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 16LL))(v11);
  CoTaskMemFree(pv[0]);
  if ( v1 )
  {
    return 7;
  }
  else
  {
LABEL_28:
    if ( (int)sub_180073838(punk, &v11) >= 0 )
    {
      *(_OWORD *)pszPath = v11;
      if ( (int)sub_180071130((__int128 *)pszPath, (__int64)&stru_1805F61A8, pv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPCWSTR *))(*(_QWORD *)pv[0] + 48LL))(pv[0], pszPath) >= 0 )
        {
          ExtensionW = PathFindExtensionW(pszPath[0]);
          if ( ExtensionW && *ExtensionW )
            v5 = ExtensionW + 1;
          else
            v5 = pszPath[0];
          v3 = -1;
          v6 = 0;
          do
          {
            if ( v6 >= 6 )
              break;
            if ( !StrCmpICW(v5, (&off_1805DAB40)[2 * v6]) )
              v3 = *((_DWORD *)&off_1805DAB40 + 4 * v6 + 2);
            ++v6;
          }
          while ( v3 == -1 );
          if ( v3 == -1 )
            v3 = 5;
          if ( ((v3 - 3) & 0xFFFFFFFD) == 0 && sub_1803F3DF8(v10, L"SkyDrive") )
            v3 = 8;
          CoTaskMemFree((LPVOID)pszPath[0]);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
      }
    }
  }
  return v3;
}
