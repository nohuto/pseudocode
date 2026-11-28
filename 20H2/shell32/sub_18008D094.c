/*
 * XREFs of sub_18008D094 @ 0x18008D094
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1800BC334 @ 0x1800BC334 (sub_1800BC334.c)
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 * Callees:
 *     sub_180088310 @ 0x180088310 (sub_180088310.c)
 *     sub_18008D4D0 @ 0x18008D4D0 (sub_18008D4D0.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008D094(__int64 a1, int a2, int a3)
{
  int v6; // ecx
  unsigned int v7; // esi
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 v12; // rcx
  IUnknown *v13; // rcx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+28h] [rbp-30h] BYREF

  SHGetSetSettings(&v15, 0x1800400u, 0);
  v6 = (int)v15;
  if ( a2 || (*(_BYTE *)&v15 & 0x80) != ((*(_DWORD *)(a1 + 800) >> 4) & 0x80) )
  {
    *(_DWORD *)(a1 + 800) &= ~0x800u;
    *(_DWORD *)(a1 + 800) |= ((v6 >> 7) & 1) << 11;
    if ( a3 )
      sub_180088310(a1);
  }
  v7 = 136314880;
  v8 = SHCORE_123(L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced", L"FullRowSelect", 1LL);
  v9 = 0;
  if ( v8 )
    v9 = 0x200000;
  v10 = v9 | 0x8000000;
  if ( (*((_BYTE *)&v15 + 28) & 8) == 0 )
    v10 = v9;
  if ( (*(_DWORD *)(a1 + 1368) & 0x1000000) == 0 )
  {
    v13 = *(IUnknown **)(a1 + 144);
    ppvOut = 0LL;
    v7 = 153092096;
    if ( IUnknown_QueryService(v13, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut) >= 0 )
      v10 |= 0x1000000u;
    sub_1800E2310(&ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 1304) + 72LL))(*(_QWORD *)(a1 + 1304), v7, v10);
  result = sub_18008D4D0(*(_QWORD *)(a1 + 144), a1 + 1112);
  v12 = *(_QWORD *)(a1 + 1216);
  if ( v12 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 344LL))(v12);
  return result;
}
