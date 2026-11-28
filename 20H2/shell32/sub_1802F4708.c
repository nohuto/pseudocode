/*
 * XREFs of sub_1802F4708 @ 0x1802F4708
 * Callers:
 *     sub_1802F46F0 @ 0x1802F46F0 (sub_1802F46F0.c)
 *     sub_1802F7D00 @ 0x1802F7D00 (sub_1802F7D00.c)
 *     sub_18031FD40 @ 0x18031FD40 (sub_18031FD40.c)
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_180387D90 @ 0x180387D90 (sub_180387D90.c)
 *     sub_1803B2270 @ 0x1803B2270 (sub_1803B2270.c)
 *     sub_1803B7A10 @ 0x1803B7A10 (sub_1803B7A10.c)
 *     sub_1803C2AB0 @ 0x1803C2AB0 (sub_1803C2AB0.c)
 *     sub_1803CFC60 @ 0x1803CFC60 (sub_1803CFC60.c)
 *     sub_1805186F0 @ 0x1805186F0 (sub_1805186F0.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050F004 @ 0x18050F004 (sub_18050F004.c)
 */

__int64 __fastcall sub_1802F4708(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  void *v4; // r15
  unsigned int v8; // ebx
  void *v9; // r14
  unsigned __int16 *v10; // rcx
  __int64 v11; // r13
  int v12; // eax
  unsigned __int16 *v13; // rcx
  int v14; // eax
  HRESULT v15; // ebx
  int v16; // eax
  _WORD *v18; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h]
  VARIANT var2; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v22[24]; // [rsp+70h] [rbp-9h] BYREF

  v4 = 0LL;
  v19 = a2;
  v8 = -2147024809;
  if ( a3 && a4 && *a3 && *a4 )
  {
    if ( a3 == a4 )
      return 0;
    v18 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)sub_18001B7D8(a3) )
    {
      v11 = (__int64)a3;
    }
    else
    {
      v12 = sub_1800A91C4(v10, (__int64 *)&v18);
      v9 = v18;
      v8 = v12;
      v11 = (__int64)v18;
      if ( v12 < 0 )
        return v8;
    }
    v18 = 0LL;
    if ( (unsigned int)sub_18001B7D8(a4) )
    {
      v18 = a4;
    }
    else
    {
      v14 = sub_1800A91C4(v13, (__int64 *)&v18);
      v4 = v18;
      v8 = v14;
      if ( v14 < 0 )
      {
LABEL_30:
        CoTaskMemFree(v9);
        return v8;
      }
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, (unsigned __int16)v19, v22);
    if ( (v8 & 0x80000000) == 0 )
    {
      v15 = 0;
      if ( (unsigned int)SHCORE_192(25LL) )
        v15 = sub_18004C280();
      if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *, VARIANT *))(*(_QWORD *)a1 + 136LL))(a1, v11, v22, &var1) < 0 )
        memset(&var1, 0, sizeof(var1));
      if ( (*(int (__fastcall **)(__int64, _WORD *, _BYTE *, VARIANT *))(*(_QWORD *)a1 + 136LL))(a1, v18, v22, &var2) < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)SHCORE_192(25LL) && !v15 )
        CoUninitialize();
      v16 = VariantCompare(&var1, &var2);
      if ( v16 )
      {
        if ( v16 >= 0 )
          v8 = v16 > 0;
        else
          v8 = 0xFFFF;
      }
      else
      {
        v8 = sub_18050F004(a1, a3, a4, v19);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(v4);
    goto LABEL_30;
  }
  return v8;
}
