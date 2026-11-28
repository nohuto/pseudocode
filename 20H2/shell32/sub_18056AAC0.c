/*
 * XREFs of sub_18056AAC0 @ 0x18056AAC0
 * Callers:
 *     sub_180569518 @ 0x180569518 (sub_180569518.c)
 *     sub_18056AA48 @ 0x18056AA48 (sub_18056AA48.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ILSaveToStream @ 0x180274B00 (ILSaveToStream.c)
 *     sub_1803A2F60 @ 0x1803A2F60 (sub_1803A2F60.c)
 */

__int64 __fastcall sub_18056AAC0(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  char *v8; // rax
  char *v9; // rdi
  LPSTREAM ppstm; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF
  BSTR pbstrOut; // [rsp+88h] [rbp+20h] BYREF

  v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
  if ( v6 >= 0 )
  {
    v6 = ILSaveToStream(ppstm, a3);
    if ( v6 >= 0 )
    {
      propvar.vt = 66;
      propvar.hVal.QuadPart = (LONGLONG)ppstm;
      v6 = PropVariantToBSTR(&propvar, &pbstrOut);
      if ( v6 >= 0 )
      {
        v7 = SysStringLen(pbstrOut) + 19LL;
        v8 = (char *)sub_180112360(saturated_mul(v7, 2uLL));
        v9 = v8;
        if ( v8 )
        {
          v6 = sub_180056860(v8, v7, (const char *)L"%s=%s\n", a2, pbstrOut);
          if ( v6 >= 0 )
            v6 = sub_1803A2F60(a1, v9);
          sub_1800687A0(v9);
        }
        SysFreeString(pbstrOut);
      }
    }
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v6;
}
