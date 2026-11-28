/*
 * XREFs of sub_1800EB740 @ 0x1800EB740
 * Callers:
 *     sub_1800EB61C @ 0x1800EB61C (sub_1800EB61C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EB740(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT v6; // ebx
  __int64 v8; // rdx
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-38h] BYREF
  QITAB pqit; // [rsp+28h] [rbp-30h] BYREF

  pqit.dwOffset = 0;
  pqit.piid = &stru_1805FCAD0;
  v6 = QISearch(punkOuter, &pqit, riid, ppv);
  if ( v6 < 0 )
  {
    v8 = *(_QWORD *)&riid->Data1 - 3LL;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v8 )
    {
      v6 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(LPUNKNOWN, IID *, void **))ppunkMarshal->lpVtbl->QueryInterface)(
               ppunkMarshal,
               riid,
               ppv);
        ((void (__fastcall *)(LPUNKNOWN))ppunkMarshal->lpVtbl->Release)(ppunkMarshal);
      }
    }
  }
  return (unsigned int)v6;
}
