/*
 * XREFs of sub_180216A4C @ 0x180216A4C
 * Callers:
 *     SHFindFiles @ 0x18021BE50 (SHFindFiles.c)
 *     SHELL32_886 @ 0x18021C680 (SHELL32_886.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180216A4C(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( a1 && SHCreateItemFromIDList(a1, &stru_1805F4700, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *, __int64 *))(*(_QWORD *)ppv + 112LL))(ppv, &qword_1805F73C0, &v7) >= 0 )
    {
      v2 = v7 - 0x10693AEA208D2C60LL;
      if ( v7 == 0x10693AEA208D2C60LL )
        v2 = v8 + 0x62CFCFD4FFF7285ELL;
      if ( !v2 )
        goto LABEL_13;
      v3 = v7 - 0x11D2AB45953D732DLL;
      if ( v7 == 0x11D2AB45953D732DLL )
        v3 = v8 + 0x79E55CB03FFF1F7CLL;
      if ( !v3 )
        goto LABEL_13;
      v4 = v7 - 0x11D14BF046E06680LL;
      if ( v7 == 0x11D14BF046E06680LL )
        v4 = v8 - 0x49C80DC9A000EE83LL;
      if ( !v4 )
LABEL_13:
        v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
