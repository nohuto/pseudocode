/*
 * XREFs of sub_180240810 @ 0x180240810
 * Callers:
 *     sub_180244690 @ 0x180244690 (sub_180244690.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023E5EC @ 0x18023E5EC (sub_18023E5EC.c)
 *     sub_1802431B0 @ 0x1802431B0 (sub_1802431B0.c)
 *     sub_1802435A4 @ 0x1802435A4 (sub_1802435A4.c)
 */

__int64 __fastcall sub_180240810(__int64 a1)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64, _QWORD, void *, __int64 *); // rdi
  LCID UserDefaultLCID; // eax
  int v7; // eax
  void *v8; // rbx
  int v9; // r15d
  int v10; // r14d
  __int64 v11; // rax
  LPVOID lpMem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(void **)(a1 + 152);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v3 = PSGetPropertyDescription((const PROPERTYKEY *const)(a1 + 24), &stru_1805F6C38, &ppv);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 104LL))(ppv, a1 + 160);
    v3 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805FE380, &v14);
    if ( v3 >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 168);
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)v14 + 32LL);
      UserDefaultLCID = GetUserDefaultLCID();
      v3 = v5(v14, UserDefaultLCID, v4, 0LL, &unk_18062BA30, &v16);
      if ( v3 >= 0 )
      {
        lpMem = 0LL;
        v3 = sub_1802431B0(a1, v16, &lpMem);
        if ( v3 >= 0 )
        {
          v7 = sub_1802435A4(a1, &lpMem, *(_DWORD *)(a1 + 144) != 1);
          v8 = lpMem;
          v3 = v7;
          if ( v7 >= 0 )
          {
            if ( lpMem )
              v9 = *(_DWORD *)lpMem;
            else
              v9 = 0;
            v10 = 0;
            do
            {
              if ( v10 >= v9 )
                break;
              v11 = sub_1800A0920((__int64)v8, v10++);
              v3 = sub_18023E5EC(a1, *(_QWORD *)(v11 + 8));
            }
            while ( v3 >= 0 );
          }
          if ( v8 )
            sub_1800A75B0(v8, (unsigned int (__fastcall *)(__int64, __int64))sub_18023F100, 0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
