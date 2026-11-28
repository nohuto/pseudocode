/*
 * XREFs of sub_18053EAA0 @ 0x18053EAA0
 * Callers:
 *     sub_180531D10 @ 0x180531D10 (sub_180531D10.c)
 *     sub_18054CF10 @ 0x18054CF10 (sub_18054CF10.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 */

__int64 __fastcall sub_18053EAA0(_BYTE *a1, IUnknown *a2, const ITEMIDLIST *a3)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  __int64 *v6; // rcx
  __int64 v7; // r12
  void *v8; // r15
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 )
    v4 = SHGetItemFromObject(a2, &stru_1805F46A0, &ppv);
  else
    v4 = SHCreateItemFromIDList(a3, &stru_1805F46A0, &ppv);
  v5 = v4;
  if ( v4 < 0 )
    return (unsigned int)v5;
  if ( (int)sub_1800D0310(1, (IUnknown *)ppv, 1u, (__int64)&punk) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  v6 = (__int64 *)ppv;
  v7 = *((_QWORD *)a1 + 27);
  v8 = (void *)*((_QWORD *)a1 + 26);
  *((_QWORD *)a1 + 27) = 0LL;
  *((_QWORD *)a1 + 26) = 0LL;
  v9 = *v6;
  v11 = v7;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, const IID *, _BYTE *))(v9 + 24))(
         v6,
         0LL,
         &unk_1805F4668,
         &stru_1805F47A8,
         a1 + 216);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)a1 + 26);
    if ( v5 >= 0 )
    {
      *((_DWORD *)a1 + 92) |= 0x20000u;
      CoTaskMemFree(v8);
      sub_1800444F8(&v11);
      goto LABEL_11;
    }
    sub_1800444F8((__int64 *)a1 + 27);
  }
  *((_QWORD *)a1 + 27) = v7;
  *((_QWORD *)a1 + 26) = v8;
LABEL_11:
  sub_18054213C(a1);
  (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a1 + 320LL))(a1, 1LL);
  if ( (a1[368] & 2) != 0 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 72LL))(a1);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
