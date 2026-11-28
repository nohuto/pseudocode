/*
 * XREFs of sub_1802FC2D8 @ 0x1802FC2D8
 * Callers:
 *     sub_1802FCD04 @ 0x1802FCD04 (sub_1802FCD04.c)
 *     sub_1802FCD80 @ 0x1802FCD80 (sub_1802FCD80.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 *     sub_1804628E8 @ 0x1804628E8 (sub_1804628E8.c)
 */

__int64 __fastcall sub_1802FC2D8(__int64 *a1, unsigned int a2)
{
  __int64 *v2; // rsi
  HRESULT v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 (__fastcall *v8)(void *, _QWORD); // rbx
  __int64 v9; // rax
  IUnknown *punk; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF

  v2 = a1 + 16;
  v5 = -2147467259;
  if ( *(_QWORD *)(sub_1800A0920(a1[16], a2) + 176) )
  {
    return 0;
  }
  else
  {
    v6 = sub_1800A0920(*v2, a2);
    v7 = *(_QWORD *)(v6 + 160);
    if ( v7 )
    {
      DeleteMenu(*(HMENU *)(v6 + 160), 0, 0x400u);
      v5 = SHCoCreateInstance_0(0LL, &stru_18060A848, 0LL, &stru_18060E288, &ppv);
      if ( v5 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL);
        v9 = sub_1800A0920(*v2, a2);
        v5 = v8(ppv, *(_QWORD *)(v9 + 184));
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, const IID *, IUnknown **))ppv)(ppv, &stru_1805F4A18, &punk);
          if ( v5 >= 0 )
          {
            IUnknown_SetSite(
              punk,
              (IUnknown *)((unsigned __int64)(a1 + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
            sub_1801EAD80(punk, 0LL, a1[11], a1[15]);
            sub_1800A0920(*v2, a2);
            v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, v7, 0LL);
            if ( v5 >= 0 )
            {
              v5 = 0;
              sub_1804628E8(v2, a2, punk);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v5;
}
