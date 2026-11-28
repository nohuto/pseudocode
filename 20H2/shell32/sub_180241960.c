/*
 * XREFs of sub_180241960 @ 0x180241960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802429D0 @ 0x1802429D0 (sub_1802429D0.c)
 */

__int64 __fastcall sub_180241960(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int inited; // ebx
  signed int v7; // esi
  void *v9; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cElems; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  PROPVARIANT propvarSingle; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT ppropvarVector; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszText[1024]; // [rsp+90h] [rbp-70h] BYREF

  a4->vt = 19;
  a4->lVal = -10;
  inited = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 24, &pvar);
  if ( inited >= 0 )
  {
    inited = sub_180008040((__int64)&pvar, (__int64)&xmmword_1805F61D8, &stru_1805F8EE8, &v9);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, ULONG *))(*(_QWORD *)v9 + 96LL))(v9, &cElems);
      if ( inited >= 0 )
      {
        if ( cElems )
        {
          inited = InitPropVariantFromUInt32Vector(0LL, cElems, a4);
          if ( inited >= 0 )
          {
            a4->lVal = 0;
            v7 = 0;
            do
            {
              if ( v7 >= (int)cElems )
                break;
              inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v9 + 88LL))(
                         v9,
                         (unsigned int)v7,
                         &propvarSingle);
              if ( inited >= 0 )
              {
                inited = InitPropVariantVectorFromPropVariant(&propvarSingle, &ppropvarVector);
                if ( inited >= 0 )
                {
                  inited = PSFormatForDisplay(
                             (const PROPERTYKEY *const)(a1 + 24),
                             &ppropvarVector,
                             PDFF_DEFAULT,
                             pwszText,
                             0x400u);
                  if ( ((inited + 0x80000000) & 0x80000000) != 0 || inited == -2147024774 )
                  {
                    if ( pwszText[0] )
                    {
                      inited = sub_1802429D0(a1, pwszText, &propvarSingle, &v11);
                      if ( inited >= 0 )
                        *(_DWORD *)&a4->bstrblobVal.pData[4 * a4->lVal++] = v11;
                    }
                  }
                  PropVariantClear(&ppropvarVector);
                }
                PropVariantClear(&propvarSingle);
              }
              ++v7;
            }
            while ( inited >= 0 );
            if ( !a4->lVal )
              inited = -2147467259;
            if ( inited < 0 )
              PropVariantClear(a4);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)inited;
}
