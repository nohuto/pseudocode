/*
 * XREFs of sub_1803223EC @ 0x1803223EC
 * Callers:
 *     sub_180320310 @ 0x180320310 (sub_180320310.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050EBB8 @ 0x18050EBB8 (sub_18050EBB8.c)
 */

__int64 __fastcall sub_1803223EC(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  const ITEMIDLIST *v7; // rdx
  __int64 v8; // rax
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-40h] BYREF
  STGMEDIUM v12; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  if ( (*(_BYTE *)(a1 + 68) & 2) != 0 )
  {
    v5 = sub_18050EBB8(a2, &v12);
    if ( v5 )
    {
      v7 = (const ITEMIDLIST *)(v5 + *(unsigned int *)(v5 + 4));
      if ( v7 && SHBindToFolderIDListParentEx(0LL, v7, 0LL, &stru_1805F55A0, &ppv, 0LL) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, v11) >= 0 )
        {
          v8 = v11[0] - 0x11D0C265BDEADF00LL;
          if ( v11[0] == 0x11D0C265BDEADF00LL )
            v8 = v11[1] - 0xFB50AC9A000EDBCLL;
          if ( !v8 )
          {
            if ( (unsigned int)ShellMessageBoxWrapW(hInstance, 0LL, 9991LL, 8964LL, 65588) == 7 )
              *a3 = 0;
            else
              v3 = 1;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      sub_180005D84(v6, &v12);
    }
  }
  return v3;
}
