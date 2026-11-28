/*
 * XREFs of sub_18054C740 @ 0x18054C740
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800C32D0 @ 0x1800C32D0 (sub_1800C32D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180515F44 @ 0x180515F44 (sub_180515F44.c)
 *     sub_180547A50 @ 0x180547A50 (sub_180547A50.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 */

__int64 __fastcall sub_18054C740(__int64 a1, unsigned int a2, __int64 a3, ITEMIDLIST *a4)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r15
  int v11; // r12d
  int v12; // r13d
  LPITEMIDLIST ID; // rax
  bool v14; // zf
  __int64 v15; // r8
  __int64 v16; // r9
  LPARAM lParam; // [rsp+20h] [rbp-D8h]
  _QWORD v19[10]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+90h] [rbp-68h] BYREF
  __int64 v21; // [rsp+98h] [rbp-60h]
  ITEMIDLIST *v22; // [rsp+A0h] [rbp-58h]

  if ( !*(_QWORD *)(a1 + 384) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 488) & 0x100) != 0 )
    return 0LL;
  v8 = *(_QWORD *)(a1 + 408);
  if ( !*(_QWORD *)(v8 + 272) )
    return 0LL;
  v9 = a1 + 368;
  if ( v8 )
  {
    ++*(_DWORD *)(v8 + 64);
    v8 = *(_QWORD *)(a1 + 408);
  }
  v10 = a1 - 8;
  ++*(_DWORD *)(*(_QWORD *)(v8 + 272) + 76LL);
  v20 = a2;
  v21 = a3;
  v22 = a4;
  sub_18054B344(a1 - 8, 0LL, 0x2Eu, 0LL, (__int64)&v20);
  v11 = SendMessageW(*(HWND *)(a1 + 384), 0x447u, 0LL, 0LL);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, ITEMIDLIST *, _QWORD))(*(_QWORD *)(a1 + 176) + 24LL))(
          a1 + 176,
          *(_QWORD *)(a1 + 200),
          a2,
          a3,
          a4,
          0LL);
  if ( v12 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( a4 && sub_180055870(*(unsigned __int16 **)(a1 + 200), &a4->mkid.cb, 1) )
        sub_18054F7B0(v10, a4);
      goto LABEL_20;
    }
    if ( a2 == 0x4000000
      && a4
      && sub_180055870(*(unsigned __int16 **)(a1 + 200), &a4->mkid.cb, 1)
      && !sub_180515F44(v10, a3) )
    {
      memset(v19, 0, sizeof(v19));
      v19[6] = *(_QWORD *)(a1 + 200);
      LODWORD(v19[0]) = 1;
      ID = ILFindLastID(a4);
      v14 = *(_DWORD *)(a3 + 2) == 6;
      v19[7] = ID;
      if ( v14 )
      {
        v15 = 288LL;
LABEL_16:
        sub_1805510B0(v9, v19, v15);
        goto LABEL_20;
      }
      if ( *(_DWORD *)(a3 + 2) == 7 )
      {
        v15 = 320LL;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 384), 0x447u, 0LL, 0LL) != v11 )
  {
    LODWORD(lParam) = 0;
    sub_180547A50(v9, 1, v11, v16, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 408) + 272LL) + 76LL);
  sub_1800C32D0(v9);
  return (unsigned int)v12;
}
