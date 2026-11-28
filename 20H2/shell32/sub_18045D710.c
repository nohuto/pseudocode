/*
 * XREFs of sub_18045D710 @ 0x18045D710
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045F920 @ 0x18045F920 (sub_18045F920.c)
 *     sub_180460E80 @ 0x180460E80 (sub_180460E80.c)
 */

__int64 __fastcall sub_18045D710(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  DWORD TickCount; // eax
  IUnknown *v5; // rcx
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), 0LL);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v2, &stru_180622C90, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  TickCount = GetTickCount();
  v5 = *(IUnknown **)(a1 + 96);
  *(_DWORD *)(a1 + 124) = TickCount;
  if ( SHGetIDListFromObject(v5, &ppidl) >= 0 )
  {
    if ( (int)sub_1800C8728(0LL, ppidl, 0LL, v12) >= 0 )
    {
      sub_18045F920(a1, v12[0]);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = *(int **)(a1 + 136);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
    sub_180460E80(a1, 0LL, a1 + 80, a1 + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), 0LL);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_180621D90, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
