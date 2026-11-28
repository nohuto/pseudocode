/*
 * XREFs of sub_18005E99C @ 0x18005E99C
 * Callers:
 *     sub_18005FDC4 @ 0x18005FDC4 (sub_18005FDC4.c)
 * Callees:
 *     sub_180030714 @ 0x180030714 (sub_180030714.c)
 *     sub_18005EED0 @ 0x18005EED0 (sub_18005EED0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801264FC @ 0x1801264FC (sub_1801264FC.c)
 *     wcscmp @ 0x18012D8B3 (wcscmp.c)
 */

__int64 __fastcall sub_18005E99C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned int v3; // edi
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v7; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 20;
  v2 = (_QWORD *)(a1 + 128);
  v3 = a2;
  v5 = 1;
  if ( (int)sub_18005EED0(a1 + 128, a2, 0LL, L"ActivationModel", &v8, String1, &v7) >= 0 && v8 == 1 )
  {
    if ( !wcscmp(String1, L"COM") )
      return v5;
    return 0;
  }
  LOBYTE(v4) = 1;
  sub_1801264FC(&dword_1806DB898, v4);
  if ( (int)sub_18005EED0(v2, v3, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) < 0
    && (int)sub_18005EED0(v2, v3, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) < 0
    && (int)sub_18005EED0(v2, v3, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) < 0
    && !sub_180030714(v2, v3) )
  {
    return 0;
  }
  return v5;
}
