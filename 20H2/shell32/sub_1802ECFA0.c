/*
 * XREFs of sub_1802ECFA0 @ 0x1802ECFA0
 * Callers:
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802ECFA0(__int64 a1, IUnknown *a2, __int64 *a3)
{
  unsigned int v6; // edi
  int *v7; // rax
  int v8; // ebx
  int v9; // ecx
  int i; // esi
  __int64 v11; // rax
  unsigned __int16 *v12; // r12
  _QWORD *v13; // rax
  unsigned __int16 *v14; // r13
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  VARIANT var2; // [rsp+40h] [rbp-40h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-28h] BYREF

  v6 = 0;
  v7 = *(int **)(a1 + 80);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  if ( *a3 )
    v9 = *(_DWORD *)*a3;
  else
    v9 = 0;
  if ( v9 == v8 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 64)) )
    {
      v17 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &stru_1805F4748,
             &v17) >= 0 )
      {
        for ( i = 0; i < v8; ++i )
        {
          v11 = sub_1800A0920(*(_QWORD *)(a1 + 80), i);
          v12 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 8) + 24LL))(*(_QWORD *)(v11 + 8));
          v13 = (_QWORD *)sub_1800A0920(*a3, i);
          v14 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
          v6 = 0;
          if ( (unsigned int)sub_180052C20(v17, 0x10000000LL, v12, v14, 0LL) )
            break;
          memset(&var1, 0, sizeof(var1));
          if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, const int *, VARIANT *))(*(_QWORD *)v17 + 136LL))(
                 v17,
                 v12,
                 &xmmword_180610780,
                 &var1) < 0 )
            break;
          memset(&var2, 0, sizeof(var2));
          if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, const int *, VARIANT *))(*(_QWORD *)v17 + 136LL))(
                 v17,
                 v14,
                 &xmmword_180610780,
                 &var2) >= 0 )
          {
            LOBYTE(v6) = VariantCompare(&var1, &var2) == 0;
            VariantClear(&var2);
          }
          VariantClear(&var1);
          if ( !v6 )
            break;
        }
      }
      sub_1800E2310(&v17);
    }
    CoTaskMemFree(ppidl);
  }
  return v6;
}
