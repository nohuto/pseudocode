/*
 * XREFs of sub_180289B98 @ 0x180289B98
 * Callers:
 *     sub_18028B704 @ 0x18028B704 (sub_18028B704.c)
 * Callees:
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180287A44 @ 0x180287A44 (sub_180287A44.c)
 *     sub_180287B10 @ 0x180287B10 (sub_180287B10.c)
 *     sub_18028B96C @ 0x18028B96C (sub_18028B96C.c)
 */

_BOOL8 __fastcall sub_180289B98(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4, int a5)
{
  BOOL v6; // ebx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  void *ppvItem; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  IID v18; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &stru_1805F46A0, &ppvItem) < 0 )
    return v6;
  v7 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 40LL);
  if ( (v7 & 2) != 0 )
  {
    if ( (int)sub_180086FA0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, &v18) >= 0 )
    {
      v8 = *(_QWORD *)&v18.Data1 - 0x11D14BF0C0542A90LL;
      if ( *(_QWORD *)&v18.Data1 == 0x11D14BF0C0542A90LL )
        v8 = *(_QWORD *)v18.Data4 - 0x49C80DC9A000EE83LL;
      if ( !v8 )
        v6 = 1;
    }
    goto LABEL_35;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    if ( (int)sub_1800074C8((__int64)ppvItem, &stru_1805F46A0, (void **)&v16) < 0 )
      goto LABEL_19;
    if ( (int)sub_180086FA0(v16, &v18) >= 0 )
    {
      v9 = *(_QWORD *)&v18.Data1 - 0x11D14BF054A754C0LL;
      if ( *(_QWORD *)&v18.Data1 == 0x11D14BF054A754C0LL )
        v9 = *(_QWORD *)v18.Data4 - 0x49C80DC9A000EE83LL;
      if ( !v9 )
        goto LABEL_17;
      v10 = *(_QWORD *)&v18.Data1 - 0x11CE65B9F3364BA0LL;
      if ( *(_QWORD *)&v18.Data1 == 0x11CE65B9F3364BA0LL )
        v10 = *(_QWORD *)v18.Data4 - 0x37E84A00AA00BAA9LL;
      if ( !v10 )
LABEL_17:
        v6 = 1;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v16)[2])(v16);
    if ( !v6 )
    {
LABEL_19:
      if ( (int)sub_180086FA0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, &v18) >= 0 )
      {
        v11 = *(_QWORD *)&v18.Data1 - 0x11D14BF0C0542A90LL;
        if ( *(_QWORD *)&v18.Data1 == 0x11D14BF0C0542A90LL )
          v11 = *(_QWORD *)v18.Data4 - 0x49C80DC9A000EE83LL;
        if ( !v11 )
          v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(
                 ppvItem,
                 0x10000000LL,
                 &v17) == 0;
      }
    }
    goto LABEL_35;
  }
  if ( (v7 & 0x4000) == 0 )
  {
    if ( (v7 & 0x10000) != 0
      || !(unsigned int)sub_180287A44((__int64)ppvItem)
      || !a5 && (unsigned int)sub_18028B96C(ppvItem) )
    {
      if ( *(char *)(*(_QWORD *)(a1 + 80) + 40LL) >= 0 )
      {
LABEL_32:
        if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 0x20000000LL, &v17) >= 0
          && !v17 )
        {
          v6 = 1;
        }
        goto LABEL_35;
      }
    }
    else
    {
      v6 = 1;
    }
    if ( !(unsigned int)sub_180287B10((__int64)ppvItem) )
      goto LABEL_32;
  }
LABEL_35:
  v12 = *(_QWORD *)(a1 + 80);
  if ( (*(_BYTE *)(v12 + 40) & 9) != 0 )
  {
    if ( !a5 || (v13 = (*(_DWORD *)(v12 + 40) & 1u) << 30, (*(_BYTE *)(v12 + 40) & 8) != 0) )
      v13 = 1342177280LL;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, v13, &v17) >= 0 && !v17 )
      v6 = 1;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  return v6;
}
