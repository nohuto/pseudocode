/*
 * XREFs of sub_1800281D8 @ 0x1800281D8
 * Callers:
 *     sub_180021A40 @ 0x180021A40 (sub_180021A40.c)
 *     sub_180027F80 @ 0x180027F80 (sub_180027F80.c)
 *     sub_1800281A0 @ 0x1800281A0 (sub_1800281A0.c)
 *     sub_180028380 @ 0x180028380 (sub_180028380.c)
 *     sub_180409AB0 @ 0x180409AB0 (sub_180409AB0.c)
 *     sub_180409B30 @ 0x180409B30 (sub_180409B30.c)
 *     sub_180409BC0 @ 0x180409BC0 (sub_180409BC0.c)
 *     sub_180409C30 @ 0x180409C30 (sub_180409C30.c)
 *     sub_18040E7BC @ 0x18040E7BC (sub_18040E7BC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180028280 @ 0x180028280 (sub_180028280.c)
 *     sub_1800283E4 @ 0x1800283E4 (sub_1800283E4.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F49E0 @ 0x1800F49E0 (sub_1800F49E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_18040A0DC @ 0x18040A0DC (sub_18040A0DC.c)
 *     sub_18040A150 @ 0x18040A150 (sub_18040A150.c)
 *     sub_18040A5CC @ 0x18040A5CC (sub_18040A5CC.c)
 *     sub_18040A918 @ 0x18040A918 (sub_18040A918.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800281D8(__int64 a1, int a2, int a3)
{
  HRESULT v6; // edi
  int (__fastcall ***v8)(_QWORD, void *, void **); // rcx
  int v9; // r14d
  int v10; // esi
  unsigned int v11; // edi
  __int128 *v12; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-39h] BYREF
  int v17; // [rsp+60h] [rbp-29h]
  __int128 v18; // [rsp+64h] [rbp-25h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+88h] [rbp-1h]
  __int64 v22; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v23[8]; // [rsp+98h] [rbp+Fh] BYREF

  if ( *(_DWORD *)(a1 + 280)
    || *(_DWORD *)(a1 + 304) && (unsigned int)sub_1800283E4(*(_QWORD *)(a1 + 216))
    || !*(_DWORD *)(a1 + 304) && (unsigned int)sub_180028280(*(_QWORD *)(a1 + 216)) )
  {
    v8 = *(int (__fastcall ****)(_QWORD, void *, void **))(a1 + 328);
    if ( v8 )
    {
      if ( (**v8)(v8, &unk_1806427C8, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 32LL))(*(_QWORD *)(a1 + 328), 0LL);
      sub_1801B1E74(a1 + 328);
    }
    v22 = 0LL;
    v9 = 0;
    v10 = 0;
    pv[0] = 0LL;
    if ( *(_DWORD *)(a1 + 280) || (int)sub_18040A150(*(_QWORD *)(a1 + 216), pv) < 0 )
    {
      ppvOut = 0LL;
      v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805FDD10, &ppvOut);
      if ( v6 >= 0 )
      {
        v11 = *(_DWORD *)(a1 + 304) != 0 ? 1 : -2147483647;
        if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v11, v23) < 0
          || (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v11,
               &stru_1805F5500,
               &v22) < 0 )
        {
          v9 = 1;
          v6 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( v6 >= 0 )
          {
            v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v22);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          sub_1800F49E0(*(_QWORD *)(a1 + 216), &ppidl);
          v16[0] = (_DWORD)ppidl;
          v16[1] = a2;
          v16[2] = a3;
          v16[3] = *(_DWORD *)(a1 + 276);
          v17 = *(_DWORD *)(a1 + 304);
          v12 = (__int128 *)&unk_180627770;
          if ( !v17 )
            v12 = (__int128 *)&unk_180627750;
          v18 = *v12;
          v19 = a1;
          v20 = v22;
          v21 = sub_18040A0DC(a1);
          v6 = sub_18040A5CC(a1, v16);
          if ( v6 >= 0 )
            v10 = 1;
        }
      }
      sub_1800E2310(&ppvOut);
    }
    else
    {
      v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, &v22);
      CoTaskMemFree(pv[0]);
    }
    if ( v6 >= 0 && !v10 )
      v6 = sub_18040A918(a1, v22, v9, a2, a3);
    sub_180005630(&v22);
  }
  else
  {
    *(_DWORD *)(a1 + 272) = 1;
    return 0;
  }
  return (unsigned int)v6;
}
