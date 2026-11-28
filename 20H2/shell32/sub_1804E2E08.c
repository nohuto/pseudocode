/*
 * XREFs of sub_1804E2E08 @ 0x1804E2E08
 * Callers:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 * Callees:
 *     sub_180034BFC @ 0x180034BFC (sub_180034BFC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E2E08(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h]
  IStream *ppstm; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_180034BFC(a1);
  if ( v4 >= 0 )
  {
    v4 = SHCreateStreamOnFileEx(a2, 0x1021u, 0x80u, 1, 0LL, &ppstm);
    if ( v4 >= 0 )
    {
      v6 = *(unsigned int *)(a1 + 568);
      IStream_Reset(*(IStream **)(a1 + 8));
      v4 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
               *(_QWORD *)(a1 + 8),
               ppstm,
               v6,
               0LL,
               0LL);
        if ( v4 >= 0 )
          v4 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
      }
      ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    }
  }
  return (unsigned int)v4;
}
