/*
 * XREFs of sub_180365A70 @ 0x180365A70
 * Callers:
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365954 @ 0x180365954 (sub_180365954.c)
 *     sub_18050EBB8 @ 0x18050EBB8 (sub_18050EBB8.c)
 */

__int64 __fastcall sub_180365A70(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // r15d
  int v9; // esi
  int v10; // r12d
  __int64 v11; // rdi
  LPITEMIDLIST v12; // rax
  __int64 v13; // rcx
  LPITEMIDLIST v14; // r14
  int v16; // [rsp+40h] [rbp-59h] BYREF
  STGMEDIUM v17; // [rsp+48h] [rbp-51h] BYREF
  LPCITEMIDLIST pidl1[4]; // [rsp+60h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl2[4]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v20[4]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = 0;
  memset(&v17, 0, sizeof(v17));
  v5 = sub_18050EBB8(a2, &v17);
  if ( v5 )
  {
    v7 = v5 + *(unsigned int *)(v5 + 8);
    if ( v7 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD *, LPCITEMIDLIST *, LPCITEMIDLIST *, int *))(*(_QWORD *)a3 + 136LL))(
             a3,
             v7,
             4LL,
             v20,
             pidl1,
             pidl2,
             &v16) >= 0 )
      {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        if ( v16 > 0 )
        {
          v11 = 0LL;
          do
          {
            v12 = ILCombine(pidl1[v11], pidl2[v11]);
            v14 = v12;
            if ( v12 )
            {
              if ( sub_180365954(v13, &v12->mkid.cb) )
                v8 = 1;
              else
                v9 = 1;
              CoTaskMemFree(v14);
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20[v11] + 16LL))(v20[v11]);
            CoTaskMemFree((LPVOID)pidl1[v11]);
            CoTaskMemFree((LPVOID)pidl2[v11]);
            ++v10;
            ++v11;
          }
          while ( v10 < v16 );
          if ( v8 && !v9 )
            v4 = 1;
        }
      }
    }
    sub_180005D84(v6, &v17);
  }
  return v4;
}
