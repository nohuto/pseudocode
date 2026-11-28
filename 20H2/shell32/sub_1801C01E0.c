/*
 * XREFs of sub_1801C01E0 @ 0x1801C01E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180106000 @ 0x180106000 (sub_180106000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BF088 @ 0x1801BF088 (sub_1801BF088.c)
 */

__int64 __fastcall sub_1801C01E0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  OLECHAR *v7; // r8
  IStream *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  IStream *v11; // rdi
  _DWORD *v12; // rax
  IStream *v13; // rax
  IStream *v14; // rdi
  unsigned int v15; // r14d
  __int64 (__fastcall ***v16)(_QWORD, const IID *, __int64 *); // rax
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-18h] BYREF

  v6 = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
  if ( v6 >= 0 )
  {
    v6 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"Name", *(BSTR *)(a1 + 24));
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = *(OLECHAR **)(a1 + 32);
    if ( v7 )
      v6 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"InFolder", v7);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WritePropertyKey((IPropertyBag *)ppv, L"Key", (const PROPERTYKEY *const)(a1 + 40));
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Type", *(_DWORD *)(a1 + 60));
    if ( v6 < 0 )
      goto LABEL_25;
    v8 = SHCreateMemStream(0LL, 0);
    v11 = v8;
    if ( !v8 )
      goto LABEL_16;
    v6 = sub_1801BF088(v8, v9, v10, *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 64));
    if ( v6 >= 0 )
    {
      IStream_Reset(v11);
      v6 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Condition", v11);
    }
    ((void (__fastcall *)(IStream *))v11->lpVtbl->Release)(v11);
    if ( v6 < 0 )
      goto LABEL_25;
    v12 = *(_DWORD **)(a1 + 72);
    if ( v12 )
      LODWORD(v12) = *v12;
    pv = (unsigned int)v12;
    if ( (_DWORD)v12 )
    {
      v13 = SHCreateMemStream(0LL, 0);
      v14 = v13;
      if ( !v13 )
      {
LABEL_16:
        v6 = -2147024882;
LABEL_25:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v6;
      }
      v15 = 0;
      v6 = IStream_Write(v13, &pv, 4u);
      if ( pv )
      {
        while ( v6 >= 0 )
        {
          v16 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))sub_1800A7B40(*(int **)(a1 + 72), v15++);
          v6 = sub_180106000((__int64)v14, a3, v16);
          if ( v15 >= pv )
            goto LABEL_20;
        }
      }
      else
      {
LABEL_20:
        if ( v6 >= 0 )
        {
          IStream_Reset(v14);
          v6 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Filters", v14);
        }
      }
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
    }
    if ( v6 >= 0 )
      v6 = sub_180106000(a2, a3, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv);
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
