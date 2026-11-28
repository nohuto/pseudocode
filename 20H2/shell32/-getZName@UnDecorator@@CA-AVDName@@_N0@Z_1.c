/*
 * XREFs of ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_1 @ 0x1802937D0
 * Callers:
 *     sub_1802928D0 @ 0x1802928D0 (sub_1802928D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029308C @ 0x18029308C (sub_18029308C.c)
 *     sub_1802930F4 @ 0x1802930F4 (sub_1802930F4.c)
 */

__int64 __fastcall UnDecorator::getZName(__int64 a1)
{
  int v1; // edi
  unsigned int i; // r15d
  signed int ElementCount; // esi
  signed int j; // ebx
  HRESULT UInt32Elem; // eax
  ULONG v7; // r8d
  __int64 v9; // [rsp+50h] [rbp-9h] BYREF
  ULONG pnVal; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp+Fh] BYREF

  v1 = 0;
  for ( i = 0;
        !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 32LL))(
           *(_QWORD *)(a1 + 56),
           i,
           v11);
        ++i )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 48) + 80LL))(
           *(_QWORD *)(a1 + 48),
           0LL,
           v11,
           0LL,
           0LL,
           0,
           &stru_1805F4710,
           &v9);
    if ( v1 >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, a1 + 108, &propvar);
      if ( v1 >= 0 )
      {
        ElementCount = PropVariantGetElementCount(&propvar);
        if ( ElementCount )
        {
          for ( j = 0; j < ElementCount; ++j )
          {
            UInt32Elem = PropVariantGetUInt32Elem(&propvar, j, &pnVal);
            v7 = pnVal;
            if ( UInt32Elem < 0 )
              v7 = -2;
            pnVal = v7;
            if ( v7 != -2 )
              sub_1802930F4(a1, (__int64)v11, v7);
          }
        }
        else
        {
          v1 = sub_18029308C(a1, v11);
        }
        PropVariantClear(&propvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v1;
}
