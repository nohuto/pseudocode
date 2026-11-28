/*
 * XREFs of sub_18044FBF8 @ 0x18044FBF8
 * Callers:
 *     sub_18044FE8C @ 0x18044FE8C (sub_18044FE8C.c)
 *     sub_18045074C @ 0x18045074C (sub_18045074C.c)
 * Callees:
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044FA9C @ 0x18044FA9C (sub_18044FA9C.c)
 */

__int64 __fastcall sub_18044FBF8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, VARIANTARG *, __int128 *, __int64 *); // rax
  VARIANTARG v7; // [rsp+30h] [rbp-39h] BYREF
  __int128 v8; // [rsp+50h] [rbp-19h] BYREF
  __int64 v9; // [rsp+60h] [rbp-9h]
  __int64 *v10; // [rsp+70h] [rbp+7h] BYREF
  __int64 v11; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h] BYREF
  __int64 v13; // [rsp+88h] [rbp+1Fh] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp+27h] BYREF

  *a2 = 0LL;
  v3 = sub_18044FA9C(a1, (__int64)a2, &v13);
  if ( v3 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v13 + 64LL))(v13, &v10) >= 0 && v10 )
    {
      v3 = sub_1800E39B4(L"FileDialogViewTable", (__int64)&pvarg);
      if ( v3 >= 0 )
      {
        v7.vt = 3;
        v4 = *v10;
        memset(&v7.decVal.scale, 0, 22);
        v7.iVal = 0;
        v5 = *(int (__fastcall **)(__int64 *, VARIANTARG *, __int128 *, __int64 *))(v4 + 88);
        v8 = *(_OWORD *)&v7.vt;
        v9 = 0LL;
        v7 = pvarg;
        if ( v5(v10, &v7, &v8, &v12) >= 0 && v12 )
        {
          v3 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v12)(v12, &unk_180644D40, &v11);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 256LL))(v11, a2);
            if ( v3 >= 0 && !*a2 )
              v3 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        else
        {
          v3 = -2147418113;
        }
        VariantClear(&pvarg);
      }
      (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    }
    else
    {
      v3 = -2147418113;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v3;
}
