/*
 * XREFs of sub_180511A38 @ 0x180511A38
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180511A38(_WORD *pv, IBindCtx *a2, _QWORD *a3)
{
  HRESULT inited; // ebx
  UINT v6; // eax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF

  ppbc = a2;
  *a3 = 0LL;
  inited = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v6 = sub_18004C818(pv, 0LL);
    inited = InitPropVariantFromBuffer(pv, v6, &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_18064B6C0,
                 &ppropvar);
      if ( inited >= 0 )
      {
        inited = CreateBindCtx(0, &ppbc);
        if ( inited >= 0 )
        {
          inited = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                     ppbc,
                     L"Enumerate with respect to the IDList",
                     ppv);
          if ( inited >= 0 )
            inited = ((__int64 (__fastcall *)(LPBC, void *, _QWORD *))ppbc->lpVtbl->QueryInterface)(
                       ppbc,
                       &unk_1805F4758,
                       a3);
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
