/*
 * XREFs of sub_180206D10 @ 0x180206D10
 * Callers:
 *     sub_1802066A0 @ 0x1802066A0 (sub_1802066A0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802068DC @ 0x1802068DC (sub_1802068DC.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_1802084E0 @ 0x1802084E0 (sub_1802084E0.c)
 *     sub_18020948C @ 0x18020948C (sub_18020948C.c)
 *     sub_1802096D4 @ 0x1802096D4 (sub_1802096D4.c)
 */

__int64 __fastcall sub_180206D10(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int i; // ebx
  __int64 v6; // r8
  int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // r8
  unsigned int *v10; // rsi
  unsigned int *v11; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rax
  unsigned int v14; // r15d
  unsigned int v15; // esi
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+4Ch] [rbp-24h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622CB0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  i = sub_1802068DC(a1);
  if ( i >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 152);
    v7 = 0;
    if ( v4 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v4 + 64LL))(
            v4,
            0LL,
            &stru_1805F5510,
            &punk);
      if ( i < 0 )
        goto LABEL_48;
      IUnknown_Set((IUnknown **)(a1 + 144), punk);
      v8 = 0;
      for ( i = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v20);
            i >= 0;
            ++v8 )
      {
        if ( v8 >= v20
          || ((unsigned int (__fastcall *)(IUnknown *, _QWORD, void *, __int64 *))punk->lpVtbl[1].AddRef)(
               punk,
               v8,
               &unk_180627A40,
               &v18) )
        {
          break;
        }
        i = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v18 + 120LL))(
              v18,
              &stru_1805F46A0,
              &v19);
        if ( i >= 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 32LL))(v18, &v21);
          if ( i >= 0 )
          {
            if ( v21 == 1 )
            {
              v9 = 2LL;
              v10 = (unsigned int *)&unk_180627D6C;
            }
            else
            {
              v9 = 4LL;
              v10 = (unsigned int *)&unk_180627D74;
            }
            if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
                   *(_QWORD *)(a1 + 64),
                   v19,
                   v9) >= 0 )
              i = sub_1802096D4(a1, v19, *v10);
            if ( i >= 0 && !v7 )
            {
              i = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 32LL))(v19, v22);
              if ( i >= 0 )
              {
                sub_1802084E0(a1, v19, v22[0]);
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
              }
            }
            ++v7;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( i >= 0 )
    {
      v11 = *(unsigned int **)(a1 + 160);
      if ( v11 )
        v4 = *v11;
      else
        v4 = 0LL;
      if ( (_DWORD)v4 )
      {
        if ( v11 )
          v12 = *v11;
        else
          v12 = 0LL;
        i = STORAGE_SHCreateShellItemArrayFromIDLists(v12, *((_QWORD *)v11 + 1), &punk);
        if ( i < 0 )
          goto LABEL_48;
        v13 = *(unsigned int **)(a1 + 160);
        if ( v13 )
          v14 = *v13;
        else
          v14 = 0;
        v15 = 0;
        do
        {
          if ( v15 >= v14 )
            break;
          i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD *))punk->lpVtbl[2].Release)(punk, v15, v22);
          if ( i >= 0 )
          {
            i = sub_180207714(a1, v22[0], &v18);
            if ( i >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
                *(_QWORD *)(a1 + 64),
                v18,
                2LL);
              if ( !v7 )
                sub_1802084E0(a1, v18, *(_QWORD *)(a1 + 184));
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              ++v7;
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
          }
          ++v15;
        }
        while ( i >= 0 );
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( i >= 0 )
        i = sub_18020948C(a1);
    }
  }
LABEL_48:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622220, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)i;
}
