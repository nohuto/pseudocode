/*
 * XREFs of sub_1800767F4 @ 0x1800767F4
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800762C0 @ 0x1800762C0 (sub_1800762C0.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800B453C @ 0x1800B453C (sub_1800B453C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800767F4(__int64 a1)
{
  __int64 v2; // r8
  int v3; // ecx
  __int64 v4; // rcx
  unsigned int v5; // edi
  void *v7; // rdx
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  sub_1800DE7B0(a1 + 1048);
  sub_1800DE7B0(a1 + 1056);
  v3 = *(_DWORD *)(a1 + 804);
  ++*(_DWORD *)(a1 + 908);
  if ( (v3 & 1) != 0 )
  {
    IUnknown_Exec(*(_QWORD *)(a1 + 552), &qword_1805F65B0, 73LL);
    v3 = *(_DWORD *)(a1 + 804);
  }
  v4 = v3 & 1;
  v5 = (_DWORD)v4 != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v4 )
  {
    if ( (qword_1806DA480 & 1) == 0 )
      goto LABEL_5;
    v7 = &unk_180621DA0;
  }
  else
  {
    if ( (qword_1806DA480 & 1) == 0 )
      goto LABEL_5;
    v7 = &unk_180622BB0;
  }
  sub_1800C9170(v4, v7, v2, 1LL, v8);
LABEL_5:
  sub_1800760F0(a1, v5 + 217, 0LL);
  if ( (*(_BYTE *)(a1 + 804) & 2) != 0 )
  {
    sub_1800760F0(a1, 220, 0LL);
    sub_1800B453C(a1, 2LL);
  }
  if ( !*(_DWORD *)(a1 + 1264) && *(_DWORD *)(a1 + 1276) && (*(_BYTE *)(a1 + 804) & 1) != 0 )
    ++*(_DWORD *)(a1 + 912);
  *(_DWORD *)(a1 + 804) = 0;
  *(_DWORD *)(a1 + 800) |= 0x800000u;
  return sub_18005FA84((IUnknown *)a1, (__int64)L"ContentsChanged", 1u, 1u);
}
