/*
 * XREFs of sub_1803CB7D8 @ 0x1803CB7D8
 * Callers:
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CB984 @ 0x1803CB984 (sub_1803CB984.c)
 *     sub_1803CBCE8 @ 0x1803CBCE8 (sub_1803CBCE8.c)
 *     sub_1803CC05C @ 0x1803CC05C (sub_1803CC05C.c)
 */

__int64 __fastcall sub_1803CB7D8(__int64 a1, __int64 a2)
{
  HRESULT v3; // edi
  _QWORD *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r8
  IBindCtx *pbc; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v11[131]; // [rsp+58h] [rbp-B0h] BYREF
  int v12; // [rsp+470h] [rbp+368h]
  int v13; // [rsp+474h] [rbp+36Ch]

  v3 = sub_1803CBCE8(a1, a2);
  if ( v3 >= 0 )
  {
    pbc = 0LL;
    v3 = sub_1803CC05C(a1, &pbc);
    if ( v3 >= 0 )
    {
      v4 = (_QWORD *)(a1 + 160);
      v3 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 144), pbc, &stru_1805F47A8, (void **)(a1 + 160));
      if ( v3 >= 0 )
      {
        if ( (**(int (__fastcall ***)(_QWORD, const IID *, __int64 *))*v4)(*v4, &stru_1805FCC08, &v9) >= 0 )
        {
          memset(&v11[1], 0, 0x410uLL);
          v5 = *(_QWORD *)(a1 + 144);
          v13 = -1;
          v6 = *(_QWORD *)(a1 + 136);
          v11[0] = v5;
          v12 = *(_DWORD *)(a1 + 212);
          v3 = (*(__int64 (__fastcall **)(__int64, IBindCtx *, __int64, _QWORD *))(*(_QWORD *)v9 + 48LL))(
                 v9,
                 pbc,
                 v6,
                 v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( *(_QWORD *)(a1 + 192)
          && (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v4)(*v4, &unk_1806116C0, &v10) >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *(_QWORD *)(a1 + 192));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      sub_1803CB984(a1, &pbc);
    }
  }
  return (unsigned int)v3;
}
