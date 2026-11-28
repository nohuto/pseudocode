/*
 * XREFs of sub_18045FEB0 @ 0x18045FEB0
 * Callers:
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045C9BC @ 0x18045C9BC (sub_18045C9BC.c)
 *     sub_18045FC4C @ 0x18045FC4C (sub_18045FC4C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045FEB0(
        LPCITEMIDLIST pidl,
        __int64 a2,
        __int64 a3,
        IBindCtx *a4,
        IUnknown *punkSite,
        __int64 a6,
        __int64 a7,
        int a8,
        _QWORD *a9,
        IID *a10)
{
  int v11; // edi
  __int64 v14; // rcx
  HRESULT v15; // ebx
  __int64 v16; // r8
  __int64 v17; // rbx
  LPBC v19; // [rsp+40h] [rbp-41h] BYREF
  __int64 v20; // [rsp+48h] [rbp-39h]
  IUnknown *punk; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h] BYREF

  v11 = a3;
  v23 = a6;
  v20 = a7;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)pidl, &stru_180622B60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  *a9 = 0LL;
  v15 = SHBindToObject(0LL, pidl, a4, &stru_1805F47A8, (void **)&punk);
  if ( v15 >= 0 )
  {
    if ( a10 )
      sub_18045C9BC(punk, a10);
    IUnknown_SetSite(punk, punkSite);
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_1805FCBF8,
           v22) < 0 )
    {
      v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD *))punk->lpVtbl[1].AddRef)(
              punk,
              a2,
              v11 | 0xC080u,
              a9);
    }
    else
    {
      v19 = 0LL;
      v17 = v20;
      sub_18045FC4C(v23, v20, a8, &v19);
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPBC, _QWORD, __int64, _QWORD *))(*(_QWORD *)v22[0] + 216LL))(
              v22[0],
              a2,
              v19,
              v11 | 0xC000u,
              v17,
              a9);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
      sub_1800E2310((__int64 *)&v19);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v14, &stru_180621AE0, v16, 1u, (PEVENT_DATA_DESCRIPTOR)&v23);
  return (unsigned int)v15;
}
