/*
 * XREFs of sub_180541AB0 @ 0x180541AB0
 * Callers:
 *     sub_1805340F0 @ 0x1805340F0 (sub_1805340F0.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180541928 @ 0x180541928 (sub_180541928.c)
 *     sub_180542BBC @ 0x180542BBC (sub_180542BBC.c)
 */

LRESULT __fastcall sub_180541AB0(__int64 a1, LPARAM a2)
{
  __int64 v3; // rbp
  int v4; // ecx
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // rbx
  DWORD MessagePos; // eax
  unsigned int v9; // r15d
  int v10; // ebx
  ITEMIDLIST *v11; // r14
  HWND v12; // rcx
  LPARAM lParam[5]; // [rsp+30h] [rbp-68h] BYREF
  int v14; // [rsp+58h] [rbp-40h]

  v3 = 0LL;
  v4 = *(_DWORD *)(a2 + 16);
  if ( (unsigned int)(v4 + 950) <= 0x32 )
    return SendMessageW(*(HWND *)(a1 + 240), 0x4Eu, 0LL, a2);
  switch ( v4 )
  {
    case -719:
      v9 = *(_DWORD *)(a2 + 36);
      v10 = *(_DWORD *)(a1 + 368);
      v11 = (ITEMIDLIST *)sub_180540A3C(a1, v9, 0LL);
      if ( !(unsigned int)sub_180542BBC(
                            *(_QWORD *)(a1 + 216),
                            (v10 & 1u) + 2,
                            v11,
                            *(_QWORD *)(a2 + 24),
                            *(_DWORD *)(a2 + 32)) )
      {
        v12 = *(HWND *)(a1 + 240);
        lParam[4] = *(_QWORD *)(a2 + 24);
        v14 = *(_DWORD *)(a2 + 32);
        lParam[0] = 0x200000030LL;
        LOBYTE(v3) = (unsigned int)SendMessageW(v12, 0x43Fu, v9, (LPARAM)lParam) != -1;
      }
      CoTaskMemFree(v11);
      break;
    case -717:
    case -716:
      sub_180541928(a1, a2);
      break;
    case -714:
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 184LL))(a1, *(unsigned int *)(a2 + 24), 0LL);
      return 1LL;
    case -713:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 160LL))(a1);
      break;
    case -19:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 192LL))(a1);
      break;
    case -12:
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
    case -5:
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 280LL);
      MessagePos = GetMessagePos();
      return v7(a1, 0LL, MessagePos);
  }
  return v3;
}
