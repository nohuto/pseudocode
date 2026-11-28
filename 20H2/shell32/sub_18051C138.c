/*
 * XREFs of sub_18051C138 @ 0x18051C138
 * Callers:
 *     sub_18051C278 @ 0x18051C278 (sub_18051C278.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 * Callees:
 *     sub_18008C004 @ 0x18008C004 (sub_18008C004.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18051C138(IUnknown *a1, __int64 a2, _QWORD *a3, ...)
{
  IUnknown v3; // rax
  int v6; // ebx
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v9 = a2;
  *a3 = 0LL;
  v3.lpVtbl = a1->lpVtbl;
  LODWORD(v10) = 1744896000;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64 *, __int64 *))v3.lpVtbl[3].QueryInterface)(
         a1,
         1LL,
         &v9,
         (__int64 *)va);
  if ( v6 >= 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))a1->lpVtbl[3].AddRef)(
           a1,
           0LL,
           1LL,
           &v9,
           &stru_1805F6628,
           0LL,
           &v8) < 0 )
    {
      return (unsigned int)sub_18008C004(a1, v9, a3);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
