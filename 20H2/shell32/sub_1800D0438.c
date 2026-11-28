/*
 * XREFs of sub_1800D0438 @ 0x1800D0438
 * Callers:
 *     sub_1800D03A8 @ 0x1800D03A8 (sub_1800D03A8.c)
 *     sub_18027C268 @ 0x18027C268 (sub_18027C268.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D0438(IUnknown *punk, LPVOID *a2, __int64 a3, _QWORD *a4)
{
  int v7; // esi
  int v8; // ebx
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punka; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = 0;
  v8 = sub_1800D0680((void *)&pidl);
  while ( v8 >= 0 )
  {
    if ( !ppunk || v7 )
      break;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, __int64, _QWORD *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &unk_1805F4668,
           a3,
           a4) >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))ppunk->lpVtbl->QueryInterface)(
             ppunk,
             &unk_1805F4690,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, 0LL, 0LL, &pv);
        if ( v8 >= 0 )
          v8 = sub_18008C06C(pv, *a2, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    punka = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punka);
    IUnknown_Set(&ppunk, punka);
    sub_180071A98((__int64 *)&punka);
  }
  sub_180071A98((__int64 *)&ppunk);
  if ( !v7 )
  {
    if ( v8 < 0 )
    {
LABEL_14:
      CoTaskMemFree(*a2);
      *a2 = 0LL;
      return (unsigned int)v8;
    }
    v8 = -2147467262;
  }
  if ( v8 < 0 )
    goto LABEL_14;
  return (unsigned int)v8;
}
