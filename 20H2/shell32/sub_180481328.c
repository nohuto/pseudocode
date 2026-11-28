/*
 * XREFs of sub_180481328 @ 0x180481328
 * Callers:
 *     sub_180480430 @ 0x180480430 (sub_180480430.c)
 *     sub_1804804E0 @ 0x1804804E0 (sub_1804804E0.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180481328(__int64 a1, IUnknown *a2, unsigned int a3, const IID *a4, void **a5)
{
  int (__fastcall ***v9)(_QWORD, const IID *, IUnknown **); // rcx
  unsigned int v10; // edi
  LPVOID v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  DWORD v14; // edi
  __int64 v15; // rsi
  HRESULT v16; // ebx
  __int64 v17; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *prgpunkStores[4]; // [rsp+40h] [rbp-30h] BYREF

  if ( (a3 & 7) != 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const IID *, void **))a2->lpVtbl->QueryInterface)(a2, a4, a5);
  v9 = *(int (__fastcall ****)(_QWORD, const IID *, IUnknown **))(a1 + 32);
  v10 = 0;
  if ( v9 && (**v9)(v9, &iid, prgpunkStores) >= 0
    || (int)sub_180063AE0(
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16),
              (__int64)&qword_18064F7F0,
              (__int64)&iid,
              prgpunkStores) >= 0 )
  {
    v10 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) && CoCreateInstance(&stru_180600FA0, 0LL, 1u, &stru_1805F3660, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 40), 0LL) >= 0
      && (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806460B0, &v20) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, a3) >= 0 )
      {
        v11 = ppv;
        v12 = v10++;
        prgpunkStores[v12] = (IUnknown *)ppv;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 8LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v13 = v10;
  v14 = v10 + 1;
  prgpunkStores[v13] = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  if ( (int)sub_180063AE0(
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16),
              (__int64)&unk_18064F8C8,
              (__int64)&iid,
              &prgpunkStores[v14]) >= 0 )
    ++v14;
  v15 = v14;
  v16 = PSCreateMultiplexPropertyStore(prgpunkStores, v14, a4, a5);
  if ( v14 )
  {
    v17 = 0LL;
    do
    {
      ((void (__fastcall *)(IUnknown *))prgpunkStores[v17]->lpVtbl->Release)(prgpunkStores[v17]);
      ++v17;
    }
    while ( v17 < v15 );
  }
  if ( v16 < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const IID *, void **))a2->lpVtbl->QueryInterface)(a2, a4, a5);
  return (unsigned int)v16;
}
