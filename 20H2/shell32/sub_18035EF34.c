/*
 * XREFs of sub_18035EF34 @ 0x18035EF34
 * Callers:
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 *     sub_1800F370C @ 0x1800F370C (sub_1800F370C.c)
 *     sub_180103DFC @ 0x180103DFC (sub_180103DFC.c)
 *     sub_18010A208 @ 0x18010A208 (sub_18010A208.c)
 *     sub_18010CCCC @ 0x18010CCCC (sub_18010CCCC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035DB4C @ 0x18035DB4C (sub_18035DB4C.c)
 *     sub_18035EA48 @ 0x18035EA48 (sub_18035EA48.c)
 */

void __fastcall sub_18035EF34(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // r15d
  int i; // esi
  int *v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rax
  DirectUI::Element *v13; // r14
  struct DirectUI::Element *v14; // rdx
  int v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::Element *v17; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *(_DWORD *)(a1 + 272) == a3 && (int)sub_18010CCCC((void **)&punk) >= 0 )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)((*(_QWORD *)(a1 + 288) + 16LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 288) >> 64)));
    sub_18010A208(a1, 0LL, &v16, &v17);
    v5 = v16 - (_DWORD)v17 + 3;
    for ( i = 0; ; ++i )
    {
      v7 = *(int **)(a1 + 240);
      v8 = v7 ? *v7 : 0;
      if ( i >= v8 )
        break;
      v9 = sub_1800A7B40(v7, i);
      v10 = *(_QWORD *)(v9 + 8) - *(_QWORD *)a2;
      if ( !v10 )
        v10 = *(_QWORD *)(v9 + 16) - *(_QWORD *)(a2 + 8);
      if ( !v10 )
      {
        if ( (*(_BYTE *)(a2 + 20) & 2) != 0 )
          goto LABEL_21;
        v12 = sub_18035DB4C(*(_QWORD *)(v9 + 24));
        v13 = (DirectUI::Element *)v12;
        if ( v12 )
        {
          if ( (int)sub_1800F1980(
                      v12,
                      punk,
                      *(unsigned __int16 **)v9,
                      a2,
                      (IUnknown *)((*(_QWORD *)(a1 + 288) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 288) != 0LL))) >= 0 )
          {
            sub_18035EA48(v13, 0);
            break;
          }
          sub_180103DFC(a1, i);
        }
        if ( (int)sub_1800F370C(a1, (__int64)punk, *(_QWORD *)v9, (_QWORD *)a2, a1, v15, &v17) >= 0 )
        {
          v14 = v17;
          *(_QWORD *)(v9 + 24) = v17;
          if ( (int)DirectUI::Element::Insert((DirectUI::Element *)a1, v14, v5) < 0 )
LABEL_21:
            sub_180103DFC(a1, i);
        }
        break;
      }
      v11 = v5 + 1;
      if ( !*(_QWORD *)(v9 + 24) )
        v11 = v5;
      v5 = v11;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
