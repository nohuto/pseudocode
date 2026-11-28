/*
 * XREFs of sub_1801ED740 @ 0x1801ED740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E85B0 @ 0x1801E85B0 (sub_1801E85B0.c)
 *     sub_1801EBA60 @ 0x1801EBA60 (sub_1801EBA60.c)
 *     sub_1801EBE28 @ 0x1801EBE28 (sub_1801EBE28.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801ED740(__int64 a1, tagPOINT *a2)
{
  IUnknown *v4; // rdi
  __int64 v6[2]; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *v7; // [rsp+40h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-1h] BYREF
  int v9; // [rsp+50h] [rbp+7h]
  IUnknown *ppunk; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp+1Fh] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp+27h] BYREF

  v4 = (IUnknown *)(a1 - 328);
  if ( sub_1801EBE28(a1 - 328) )
  {
    sub_180078580(v6, *(IUnknown **)(a1 + 224));
    if ( (int)sub_1801E85B0(a1 - 320, (__int64)v13) >= 0 )
    {
      if ( (unsigned int)sub_18007C2F8((__int64)v13, (__int64)&qword_180602828) )
      {
        Point = *a2;
        ScreenToClient(*(HWND *)(a1 + 304), &Point);
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**(_QWORD **)(a1 + 888) + 120LL))(
               *(_QWORD *)(a1 + 888),
               &Point,
               1LL,
               &punk) >= 0 )
        {
          if ( punk )
          {
            ppunk = 0LL;
            if ( sub_1801EBA60((__int64)punk) )
              IUnknown_Set(&ppunk, punk);
            else
              ((void (__fastcall *)(IUnknown *, void *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &unk_1805F5A70,
                &ppunk);
            if ( ppunk )
            {
              v11 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, void *, const IID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &unk_180650018,
                     &stru_1805F46A0,
                     &v11) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  0LL,
                  &unk_1805F4668,
                  &stru_1805F4748,
                  a1 + 288);
              sub_180005630(&v11);
            }
            sub_1800DE7B0((__int64 *)&punk);
            v9 = -1;
            sub_1800E2310((__int64 *)&ppunk);
          }
        }
      }
    }
    sub_180078D88((__int64)v6);
    sub_18005F7B0(v4, 0, &stru_1805F4A18, &v7);
    if ( v7 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1801F7F00)(v4, v7, 32LL, *a2);
      ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
    }
    sub_1800444F8((__int64 *)(a1 + 288));
  }
  return 0LL;
}
