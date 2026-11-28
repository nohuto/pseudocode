/*
 * XREFs of sub_1800D165C @ 0x1800D165C
 * Callers:
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 * Callees:
 *     sub_180073B74 @ 0x180073B74 (sub_180073B74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800D165C(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT result; // eax
  void *v4; // rcx
  bool v5; // si
  _DWORD *v6; // rbx
  IUnknown *v7; // rcx
  HRESULT *v8; // rbx
  IUnknown *v9; // rcx
  unsigned int v10; // ecx
  unsigned int v11[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v11[0] = 1;
  v2 = *(IUnknown **)(a1 + 216);
  ppvOut = 0LL;
  result = IUnknown_QueryService(v2, &stru_1805FD8A0, &stru_1805FD8B0, &ppvOut);
  v4 = ppvOut;
  if ( result >= 0 && ppvOut )
  {
    result = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
               ppvOut,
               &xmmword_1805FFFE8,
               v11);
    v10 = v11[0];
    if ( result < 0 )
      v10 = 0;
    v11[0] = v10;
    v4 = ppvOut;
  }
  v5 = v11[0] != 0;
  if ( v4 )
  {
    ppvOut = 0LL;
    result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = (_DWORD *)(a1 + 256);
  if ( v5 )
  {
    v7 = *(IUnknown **)(a1 + 216);
    *v6 = 0;
    result = IUnknown_QueryService(v7, &stru_1805F5140, &stru_1805F4118, (void **)&propBag);
    if ( result >= 0 )
    {
      PSPropertyBag_ReadBOOL(propBag, L"RibbonVisible", (BOOL *)(a1 + 256));
      result = ((__int64 (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    v8 = (HRESULT *)(a1 + 256);
    if ( !*(_DWORD *)(a1 + 256) )
    {
      result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F5130, &stru_1805F4118, &ppvOut);
      if ( result >= 0 )
      {
        PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", (BOOL *)(a1 + 256));
        result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      if ( !*v8 )
      {
        v9 = *(IUnknown **)(a1 + 216);
        v11[0] = 0;
        v12 = xmmword_180609B20;
        sub_180073B74(v9, (__int64)&v12, v11);
        result = v11[0] & 2;
        *v8 = result;
      }
    }
  }
  else
  {
    *v6 = 1;
  }
  return result;
}
