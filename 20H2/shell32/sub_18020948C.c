/*
 * XREFs of sub_18020948C @ 0x18020948C
 * Callers:
 *     sub_180206D10 @ 0x180206D10 (sub_180206D10.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802097D4 @ 0x1802097D4 (sub_1802097D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180206238 @ 0x180206238 (sub_180206238.c)
 *     sub_180208558 @ 0x180208558 (sub_180208558.c)
 */

__int64 __fastcall sub_18020948C(__int64 a1)
{
  int i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  IUnknown *v5; // rcx
  unsigned int *v6; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rax
  unsigned int v10; // r14d
  unsigned int v11; // esi
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+4Ch] [rbp-14h] BYREF

  i = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 56LL))(*(_QWORD *)(a1 + 120));
  if ( *(_QWORD *)(a1 + 152) )
  {
    v3 = *(_QWORD *)(a1 + 144);
    ppunk = 0LL;
    v4 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v16); i >= 0; ++v4 )
    {
      if ( v4 >= v16
        || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, void *, IUnknown **))(**(_QWORD **)(a1 + 144) + 32LL))(
             *(_QWORD *)(a1 + 144),
             v4,
             &unk_180627A40,
             &punk) )
      {
        break;
      }
      i = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl[5].QueryInterface)(
            punk,
            &stru_1805F46A0,
            &v14);
      if ( i >= 0 )
      {
        i = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v17);
        if ( i >= 0 && v17 == 1 )
        {
          if ( (int)sub_180206238(a1, v14) >= 0 )
            IUnknown_Set(&ppunk, punk);
        }
        else
        {
          i = sub_180208558(a1, 1, v14, (__int64)ppunk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v5 = ppunk;
    ppunk = 0LL;
    if ( v5 )
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( i >= 0 )
  {
    v6 = *(unsigned int **)(a1 + 160);
    if ( v6 ? *v6 : 0 )
    {
      v8 = v6 ? *v6 : 0LL;
      i = STORAGE_SHCreateShellItemArrayFromIDLists(v8, *((_QWORD *)v6 + 1), &ppunk);
      if ( i >= 0 )
      {
        v9 = *(unsigned int **)(a1 + 160);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        v11 = 0;
        do
        {
          if ( v11 >= v10 )
            break;
          i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *))ppunk->lpVtbl[2].Release)(ppunk, v11, &v14);
          if ( i >= 0 )
          {
            sub_180206238(a1, v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v11;
        }
        while ( i >= 0 );
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
  }
  return (unsigned int)i;
}
