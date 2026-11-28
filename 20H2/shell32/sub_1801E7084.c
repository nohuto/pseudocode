/*
 * XREFs of sub_1801E7084 @ 0x1801E7084
 * Callers:
 *     sub_1801E7380 @ 0x1801E7380 (sub_1801E7380.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_1800C4D68 @ 0x1800C4D68 (sub_1800C4D68.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBD80 @ 0x1801EBD80 (sub_1801EBD80.c)
 *     sub_1801EBE50 @ 0x1801EBE50 (sub_1801EBE50.c)
 *     sub_1801F5D1C @ 0x1801F5D1C (sub_1801F5D1C.c)
 *     sub_1801FA750 @ 0x1801FA750 (sub_1801FA750.c)
 *     sub_1801FF418 @ 0x1801FF418 (sub_1801FF418.c)
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 */

__int64 __fastcall sub_1801E7084(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdi
  int (__fastcall ***v12)(_QWORD, void *, IUnknown **); // rcx
  __int64 v13; // rax
  IUnknown *v14; // r15
  __int64 v15; // rcx
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  v5 = a1 - 456;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 456 + 452));
  IUnknown_Set((IUnknown **)a1, a2);
  v10 = *(_QWORD *)(v5 + 1216);
  v11 = 0LL;
  *(_QWORD *)(v5 + 680) = a4;
  if ( v10 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      v5 + 680,
      1LL,
      v5 + 680);
  sub_1801F5D1C(v5, *(unsigned int *)(a1 + 60), a5, 3LL);
  if ( (*(_BYTE *)(a1 + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)sub_1801EBD80(v5 + 8) )
  {
    v20 = 0LL;
    sub_1801FA750(a1, &v20);
    sub_1801FFE28(v5);
    v12 = *(int (__fastcall ****)(_QWORD, void *, IUnknown **))(a1 + 40);
    if ( v12 && (**v12)(v12, &unk_1806275E8, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v20 )
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
      else
        v13 = 0LL;
      sub_1801FF418(a1, *(_QWORD *)(v5 + 624), *(_QWORD *)(a1 + 40), (_DWORD)a2, a3, a4, v13, (__int64)a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*(HWND *)(v5 + 624));
    *a5 = 0;
    sub_1800444F8(&v20);
  }
  else
  {
    v14 = *(IUnknown **)(a1 + 40);
    if ( v14 && *(_DWORD *)(a1 + 56) )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_DWORD *)(v5 + 800) |= 2u;
      sub_1801F5D1C(v5, a3, a5, 3LL);
      v15 = *(_QWORD *)(v5 + 968);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
      IUnknown_SetSite(v14, (IUnknown *)v5);
      if ( (unsigned int)sub_1801EBE50(v5, a2, 1LL) )
      {
        v21 = 0LL;
        sub_1801FA750(a1, &v21);
        if ( v21 )
          v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
        sub_1801FF418(a1, *(_QWORD *)(v5 + 624), (_DWORD)v14, (_DWORD)a2, a3, a4, v11, (__int64)a5);
        sub_1800444F8(&v21);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))v14->lpVtbl[1].Release)(v14);
      }
      IUnknown_SetSite(v14, 0LL);
      ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
      *(_DWORD *)(v5 + 800) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  sub_1800C4D68(a1);
  sub_180070C70((volatile signed __int32 *)v5);
  return 0LL;
}
