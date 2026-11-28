/*
 * XREFs of sub_18020FFAC @ 0x18020FFAC
 * Callers:
 *     sub_18020FC54 @ 0x18020FC54 (sub_18020FC54.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_18020FEF0 @ 0x18020FEF0 (sub_18020FEF0.c)
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 *     sub_180215C1C @ 0x180215C1C (sub_180215C1C.c)
 *     sub_18021CEDC @ 0x18021CEDC (sub_18021CEDC.c)
 *     sub_1805233AC @ 0x1805233AC (sub_1805233AC.c)
 */

__int64 __fastcall sub_18020FFAC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _DWORD *a3)
{
  int v6; // ebx
  GUID v7; // xmm0
  _QWORD *v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  bool v11; // sf
  int v12; // eax
  __int64 v13; // r8
  int v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+84h] [rbp-7Ch] BYREF
  PROPERTYKEY ppropkey; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v19[24]; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT v20; // [rsp+B8h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT v22; // [rsp+E8h] [rbp-18h] BYREF

  v6 = sub_1801BFF00(a2, (__int64)v19, &v17, (__int64)&v22);
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 144) )
    {
      v7 = *(GUID *)(a1 + 128);
      ppropkey.pid = *(_DWORD *)(a1 + 152);
      ppropkey.fmtid = v7;
    }
    else
    {
      PSGetPropertyKeyFromName(*(PCWSTR *)(a1 + 152), &ppropkey);
    }
    if ( (unsigned int)sub_18007C2F8((__int64)v19, (__int64)&ppropkey) )
    {
      v8 = (_QWORD *)(a1 + 200);
      if ( !*(_QWORD *)(a1 + 200) )
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 48LL))(
               *(_QWORD *)(a1 + 104),
               a1 + 200);
      if ( v6 < 0 )
        goto LABEL_31;
      if ( (int)PROPSYS_423(*(_QWORD *)(a1 + 8), &ppropkey, &v20) >= 0 && v20.vt )
      {
        v9 = PROPSYS_432(*v8, &v20, &pvar);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024809 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(
                   *(_QWORD *)(a1 + 8),
                   &ppropkey,
                   *v8);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)(a1 + 8) + 48LL))(
                 *(_QWORD *)(a1 + 8),
                 &ppropkey,
                 &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v20);
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(
               *(_QWORD *)(a1 + 8),
               &ppropkey,
               *v8);
      }
      v11 = v6 < 0;
    }
    else
    {
      if ( !(unsigned int)sub_18007C2F8((__int64)v19, (__int64)&dword_18064FA48)
        && !(unsigned int)sub_18007C2F8((__int64)v19, (__int64)&unk_1806026D8) )
      {
        goto LABEL_31;
      }
      if ( !*(_QWORD *)(a1 + 200) )
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 48LL))(
               *(_QWORD *)(a1 + 104),
               a1 + 200);
      if ( v6 < 0 )
        goto LABEL_31;
      v12 = (int)sub_1805233AC(a2, &v16) >= 0 ? v16 : sub_180215C1C(a1);
      v13 = *(_QWORD *)(a1 + 200);
      v15 = *(_DWORD *)(a1 + 24);
      v16 = 0;
      v6 = sub_180210354(a1, &v22, v13, v19, v17, v15, 0, 0LL, 0, 0LL, 0, 0LL, v12, &v16, 0LL);
      if ( v6 < 0 || !v16 )
        goto LABEL_31;
      v6 = sub_18021CEDC(a2, L"ES", 1LL);
      v11 = v6 < 0;
    }
    if ( !v11 )
      v6 = sub_18020FEF0(a1, a3, v10);
LABEL_31:
    PropVariantClear(&v22);
  }
  return (unsigned int)v6;
}
