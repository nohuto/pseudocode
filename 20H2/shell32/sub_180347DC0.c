/*
 * XREFs of sub_180347DC0 @ 0x180347DC0
 * Callers:
 *     sub_18029D23C @ 0x18029D23C (sub_18029D23C.c)
 *     sub_1802A1B84 @ 0x1802A1B84 (sub_1802A1B84.c)
 *     sub_180349AF0 @ 0x180349AF0 (sub_180349AF0.c)
 *     sub_18034DD88 @ 0x18034DD88 (sub_18034DD88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180352AF0 @ 0x180352AF0 (sub_180352AF0.c)
 */

__int64 __fastcall sub_180347DC0(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // edi
  int v5; // edx
  int v6; // ecx
  WCHAR psz1[8]; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(&stru_18064F870, 0LL, 0x4004u, &stru_1806367A8, ppv);
  if ( Instance >= 0 )
  {
    wcscpy(psz1, L"\\\\?\\");
    if ( StrCmpNW_0(psz1, lpString2, 4) )
    {
      if ( !*lpString2
        || (v6 = *lpString2, (unsigned int)(v6 - 97) > 0x19) && (unsigned int)(v6 - 65) > 0x19
        || (v5 = 1, lpString2[1] != 58) )
      {
        v5 = 0;
      }
    }
    else
    {
      v5 = sub_180352AF0(lpString2);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, bool))(*(_QWORD *)*ppv + 24LL))(*ppv, lpString2, v5 != 0);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
      *ppv = 0LL;
    }
  }
  return (unsigned int)Instance;
}
