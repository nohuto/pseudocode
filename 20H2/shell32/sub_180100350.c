/*
 * XREFs of sub_180100350 @ 0x180100350
 * Callers:
 *     sub_1800E7A10 @ 0x1800E7A10 (sub_1800E7A10.c)
 *     sub_18040BA20 @ 0x18040BA20 (sub_18040BA20.c)
 *     sub_18040BA40 @ 0x18040BA40 (sub_18040BA40.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_18010047C @ 0x18010047C (sub_18010047C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040E86C @ 0x18040E86C (sub_18040E86C.c)
 */

__int64 __fastcall sub_180100350(IUnknown **a1)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // r9
  IUnknown *v6; // rbx
  unsigned int i; // ebx
  int v8; // [rsp+30h] [rbp-21h]
  IUnknown *punk; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+48h] [rbp-9h] BYREF
  DirectUI::DUIXmlParser *v12; // [rsp+50h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v15[24]; // [rsp+68h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = sub_18010047C();
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(a1[27], &stru_1805F6420, &stru_1805F6420, &ppvOut);
    if ( v2 >= 0 )
    {
      punk = 0LL;
      v10 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, IUnknown **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &punk, &v10);
      v14 = 0;
      v2 = v4;
      if ( v4 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v14), v14) )
      {
        v2 = sub_1800B67C0(hInstance, 8u, 1LL, v5, 0LL, (DirectUI::DUIXmlParser *)&v12);
        if ( v2 >= 0 )
        {
          v6 = punk;
          IUnknown_Set(a1 + 36, 0LL);
          IUnknown_Set(a1 + 37, v6);
          for ( i = 0; i < v14; ++i )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   i,
                   &stru_1805F6C38,
                   &v11);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v15);
              if ( v2 >= 0 )
              {
                v2 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, PROPVARIANT *))punk->lpVtbl[1].Release)(
                       punk,
                       v15,
                       &pvar);
                if ( v2 >= 0 )
                {
                  LOBYTE(v8) = 0;
                  sub_18040E86C(a1, v15, &pvar, 0LL, v12, v8);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v12);
        }
      }
      else
      {
        IUnknown_Set(a1 + 36, 0LL);
        IUnknown_Set(a1 + 37, 0LL);
      }
      sub_1800444F8((__int64 *)&punk);
      sub_1800444F8(&v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
