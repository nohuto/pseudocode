/*
 * XREFs of sub_18024D110 @ 0x18024D110
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180247130 @ 0x180247130 (sub_180247130.c)
 *     sub_18024E744 @ 0x18024E744 (sub_18024E744.c)
 */

__int64 __fastcall sub_18024D110(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT StringW; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  WCHAR *v7; // rdi
  bool v8; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchOut[4]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszOut[264]; // [rsp+B8h] [rbp-50h] BYREF

  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(a1, &stru_180622F20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pcchOut);
  StringW = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 || (unsigned int)sub_180247130(*(PCWSTR *)(a1 + 72)) )
  {
    v7 = 0LL;
    v8 = *(_DWORD *)(a1 + 24) == 8;
    *(_QWORD *)pcchOut = 0LL;
    if ( v8 )
    {
      StringW = sub_18024E744(a1, pcchOut);
      if ( StringW < 0 )
        goto LABEL_14;
      v7 = *(WCHAR **)pcchOut;
    }
    pcchOut[0] = 260;
    StringW = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
    if ( StringW >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = pszOut;
      if ( v7 )
        pExecInfo.lpParameters = v7;
      else
        pExecInfo.lpParameters = *(LPCWSTR *)(a1 + 72);
      pExecInfo.nShow = 1;
      StringW = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
    CoTaskMemFree(v7);
  }
LABEL_14:
  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(v5, &stru_180622530, v6, 1u, (PEVENT_DATA_DESCRIPTOR)pcchOut);
  return (unsigned int)StringW;
}
