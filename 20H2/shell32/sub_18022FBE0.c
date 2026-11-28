/*
 * XREFs of sub_18022FBE0 @ 0x18022FBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 */

__int64 __fastcall sub_18022FBE0(__int64 a1, char *a2, IUnknown *a3, __int64 a4)
{
  int v8; // ebx
  int *v9; // rax
  int i; // edi
  __int64 (__fastcall ****v11)(_QWORD, const IID *, __int64 *); // rax
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  IUnknown_Set((IUnknown **)(a1 + 88), a3);
  if ( !a2
    || (CoTaskMemFree(*(LPVOID *)(a1 + 176)), v8 = sub_1800D0680(a2, (_QWORD *)(a1 + 176)), v8 >= 0)
    && (sub_1800444F8((__int64 *)(a1 + 112)),
        v8 = SHBindToObject(0LL, (LPCITEMIDLIST)a2, 0LL, &stru_1805F47A8, (void **)(a1 + 112)),
        v8 >= 0) )
  {
    v9 = *(int **)(a1 + 160);
    if ( *v9 )
    {
      for ( i = 0; i < *v9; ++i )
      {
        v11 = (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))sub_1800A0920((__int64)v9, i);
        if ( v11 )
          sub_1801EAD80(*v11, (__int64)a2, (__int64)a3, a4);
        else
          v8 = -2147467259;
        v9 = *(int **)(a1 + 160);
      }
    }
    else if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 88), &stru_1805F5500, &v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             &unk_1805F94A0,
             &stru_1805F66C8,
             &punk) >= 0 )
      {
        IUnknown_Set((IUnknown **)(a1 + 200), punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v8;
}
