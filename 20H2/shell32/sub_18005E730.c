/*
 * XREFs of sub_18005E730 @ 0x18005E730
 * Callers:
 *     sub_18001CEE8 @ 0x18001CEE8 (sub_18001CEE8.c)
 *     sub_18001CFD4 @ 0x18001CFD4 (sub_18001CFD4.c)
 *     sub_180030604 @ 0x180030604 (sub_180030604.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1802FC7A4 @ 0x1802FC7A4 (sub_1802FC7A4.c)
 *     sub_1802FCA98 @ 0x1802FCA98 (sub_1802FCA98.c)
 *     sub_1802FCE98 @ 0x1802FCE98 (sub_1802FCE98.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005E730(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( a3 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
      return 2147943568LL;
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 104), &stru_1805F46A0, &ppv);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &stru_1805F5500, a2);
      v9 = v8;
      if ( v8 >= 0 )
      {
        sub_18001DEC0((__int64 *)&ppv);
        return 0LL;
      }
      v10 = 338LL;
    }
    else
    {
      v10 = 337LL;
    }
    sub_18006CA9C(retaddr, v10, "shell\\shell32\\assocmenu.cpp", (unsigned int)v8);
    sub_18001DEC0((__int64 *)&ppv);
    return v9;
  }
  v5 = a1 + 96;
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 )
  {
LABEL_3:
    *a2 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  result = STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 88), &stru_1805F5500, v5);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    goto LABEL_3;
  }
  return result;
}
