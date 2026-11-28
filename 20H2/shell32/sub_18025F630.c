/*
 * XREFs of sub_18025F630 @ 0x18025F630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE6C0 @ 0x1801DE6C0 (sub_1801DE6C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025F630(__int64 a1)
{
  int v2; // ebx
  HMENU PopupMenu; // rdi
  int v4; // eax
  const wchar_t *v6; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v7[14]; // [rsp+58h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp+37h] BYREF
  IUnknown *punkSite; // [rsp+D0h] [rbp+3Fh] BYREF

  punkSite = 0LL;
  v2 = sub_1800D64F8(*(IUnknown **)(a1 - 8), (IID *)&stru_1805F62C0, (void **)&punkSite);
  if ( v2 >= 0 )
  {
    punk = 0LL;
    v2 = ((__int64 (__fastcall *)(IUnknown *, __int64, const IID *, IUnknown **))punkSite->lpVtbl[5].QueryInterface)(
           punkSite,
           2147483649LL,
           &stru_1805F4A18,
           &punk);
    if ( v2 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      v2 = -2147467259;
      if ( PopupMenu )
      {
        IUnknown_SetSite(punk, punkSite);
        v6 = L"delete";
        sub_1801DE6C0(punk, (__int64)&v6, 1u);
        v2 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
               punk,
               PopupMenu,
               0LL,
               1LL,
               0x7FFF,
               2048);
        if ( v2 >= 0 )
        {
          LODWORD(v7[0]) = 104;
          memset((char *)v7 + 4, 0, 0x64uLL);
          v7[2] = "delete";
          v7[8] = v6;
          LODWORD(v7[5]) = 1;
          v4 = 1064960;
          if ( !*(_BYTE *)(a1 + 16) )
            v4 = 269500416;
          HIDWORD(v7[0]) = v4;
          v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))punk->lpVtbl[1].AddRef)(punk, v7);
        }
        DestroyMenu(PopupMenu);
        IUnknown_SetSite(punk, 0LL);
      }
    }
    sub_1800E2310((__int64 *)&punk);
  }
  sub_1800E2310((__int64 *)&punkSite);
  return (unsigned int)v2;
}
