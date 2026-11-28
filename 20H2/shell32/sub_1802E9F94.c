/*
 * XREFs of sub_1802E9F94 @ 0x1802E9F94
 * Callers:
 *     sub_1802E9D70 @ 0x1802E9D70 (sub_1802E9D70.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C662C @ 0x1800C662C (sub_1800C662C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804615E4 @ 0x1804615E4 (sub_1804615E4.c)
 */

__int64 __fastcall sub_1802E9F94(__int64 a1, int a2, __int64 a3)
{
  int v6; // r8d
  int v7; // edx
  int v8; // edi
  int v9; // edi
  void *ppvOut; // [rsp+20h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-51h] BYREF
  __int64 v13; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v14[14]; // [rsp+40h] [rbp-39h] BYREF

  ppvOut = 0LL;
  if ( !(unsigned int)sub_1800C662C(*(IUnknown **)(a1 + 8), &stru_180601ED0) )
    IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F62C0, &ppvOut);
  memset(v14, 0, sizeof(v14));
  v6 = *(_DWORD *)(a1 + 64);
  v14[0] = a3;
  v7 = v6 & 1 | 2;
  if ( (v6 & 4) == 0 )
    v7 = v6 & 1;
  if ( (v6 & 8) != 0 )
    v7 |= 4u;
  v8 = a2 - 2;
  if ( v8 )
  {
    if ( v8 == 1 )
      v7 |= 0x10u;
  }
  else
  {
    v7 |= 8u;
  }
  v14[2] = *(_QWORD *)(a1 + 128);
  v14[3] = *(_QWORD *)(a1 + 96);
  v14[6] = *(_QWORD *)(a1 + 88);
  v14[7] = *(_QWORD *)(a1 + 56);
  LODWORD(v14[8]) = *(_DWORD *)(a1 + 68);
  v14[9] = *(_QWORD *)(a1 + 72);
  v14[10] = *(_QWORD *)(a1 + 104);
  v14[12] = ppvOut;
  LODWORD(v14[13]) = *(_DWORD *)(a1 + 136);
  LODWORD(v14[1]) = v7;
  if ( (v6 & 2) != 0
    && (int)sub_1800C662C(*(IUnknown **)(a1 + 8), &stru_18064F700) < 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 8), &SID_STopLevelBrowser, &iid, (void **)&punk) >= 0 )
  {
    IUnknown_GetWindow(punk, (HWND *)&v14[11]);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  v9 = sub_1804615E4(v14, &v13);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  sub_180071A98((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
