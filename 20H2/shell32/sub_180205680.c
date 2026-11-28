/*
 * XREFs of sub_180205680 @ 0x180205680
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_180208378 @ 0x180208378 (sub_180208378.c)
 *     sub_18050F158 @ 0x18050F158 (sub_18050F158.c)
 */

__int64 __fastcall sub_180205680(__int64 a1, IUnknown *a2, int a3)
{
  int v5; // r13d
  __int64 v6; // rcx
  HRESULT v7; // ebx
  unsigned int v8; // r15d
  int v9; // esi
  unsigned int v10; // r12d
  __int64 v11; // r8
  int *v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 *v15; // rcx
  __int64 v16; // r9
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-18h] BYREF
  int v24; // [rsp+5Ch] [rbp-14h] BYREF

  v19 = a3;
  v5 = a3;
  v7 = SHGetIDListFromObject(a2, &ppidl);
  if ( v7 >= 0 )
  {
    v8 = 1;
    v9 = 1;
    if ( !v5 )
    {
      if ( *(_QWORD *)(a1 + 144) )
      {
        v6 = *(_QWORD *)(a1 + 136);
        if ( v6 )
        {
          v10 = 0;
          v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v23);
          if ( !v7 )
          {
            do
            {
              if ( !v9 || v10 >= v23 )
                break;
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
                     *(_QWORD *)(a1 + 136),
                     v10,
                     &unk_180627A40,
                     &v22);
              if ( !v7 )
              {
                v7 = (*(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v22 + 120LL))(
                       v22,
                       &stru_1805F4700,
                       &punk);
                if ( v7 >= 0 )
                {
                  v7 = SHGetIDListFromObject(punk, &v21);
                  if ( v7 >= 0 )
                  {
                    if ( ILIsEqual(ppidl, v21) || (unsigned int)sub_18050F158(ppidl, v21) )
                    {
                      v9 = 0;
                      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 32LL))(v22, &v24);
                      if ( v7 >= 0 )
                      {
                        v11 = 4LL;
                        if ( v24 == 1 )
                          v11 = 2LL;
                        v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**(_QWORD **)(a1 + 56) + 120LL))(
                               *(_QWORD *)(a1 + 56),
                               a2,
                               v11);
                      }
                    }
                    CoTaskMemFree(v21);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              ++v10;
            }
            while ( !v7 );
            v5 = v19;
          }
        }
      }
    }
    if ( v7 < 0 )
      goto LABEL_39;
    if ( v9
      && (*(_BYTE *)(a1 + 80) & 2) == 0
      && ((unsigned int)sub_180208378(v6, ppidl)
       || (*(_BYTE *)(a1 + 80) & 0x10) != 0 && (unsigned int)sub_180204F88((__int64)a2)) )
    {
      v9 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**(_QWORD **)(a1 + 56) + 120LL))(
             *(_QWORD *)(a1 + 56),
             a2,
             0LL);
    }
    if ( v7 < 0 || v5 )
      goto LABEL_39;
    if ( v9 )
    {
      v12 = *(int **)(a1 + 152);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      if ( !v13
        || (unsigned int)sub_1800FE510(
                           v12,
                           (__int64)ppidl,
                           0,
                           (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_180204850,
                           0LL,
                           0) == -1 )
      {
LABEL_39:
        if ( v9 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, IUnknown **))(**(_QWORD **)(a1 + 56) + 144LL))(
                  *(_QWORD *)(a1 + 56),
                  a2,
                  4LL,
                  &punk);
          v15 = *(__int64 **)(a1 + 56);
          v16 = *v15;
          if ( v14 < 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, __int64))(v16 + 120))(v15, a2, 1LL);
          }
          else
          {
            v7 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, int *))(v16 + 112))(v15, punk, &v19);
            if ( v7 >= 0 )
            {
              if ( v19 > 0 )
                v8 = dword_180627D68[v19 - 1];
              v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**(_QWORD **)(a1 + 56) + 120LL))(
                     *(_QWORD *)(a1 + 56),
                     a2,
                     v8);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        goto LABEL_47;
      }
      v9 = 0;
      v7 = sub_180207714(a1 - 8, a2, &punk);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**(_QWORD **)(a1 + 56) + 120LL))(
               *(_QWORD *)(a1 + 56),
               punk,
               2LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        goto LABEL_39;
      }
    }
LABEL_47:
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
