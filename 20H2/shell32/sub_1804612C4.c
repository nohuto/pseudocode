/*
 * XREFs of sub_1804612C4 @ 0x1804612C4
 * Callers:
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B1020 @ 0x1800B1020 (sub_1800B1020.c)
 *     sub_1800C64E8 @ 0x1800C64E8 (sub_1800C64E8.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18045B1B8 @ 0x18045B1B8 (sub_18045B1B8.c)
 *     sub_18045BAD0 @ 0x18045BAD0 (sub_18045BAD0.c)
 *     sub_18045DE20 @ 0x18045DE20 (sub_18045DE20.c)
 *     sub_18045DF2C @ 0x18045DF2C (sub_18045DF2C.c)
 */

__int64 __fastcall sub_1804612C4(__int64 a1, LPVOID *a2, LPVOID *a3)
{
  int v6; // ebx
  IUnknown *v7; // rax
  volatile signed __int32 *v8; // rdi
  IUnknown *punk; // rdx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rax
  LPVOID v13; // [rsp+50h] [rbp-48h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-40h] BYREF
  IUnknown *v15; // [rsp+60h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = sub_18045BAD0(&lpMem, (volatile signed __int32 **)&v13);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = (IUnknown *)sub_1801119B0(0xA8uLL);
    v15 = v7;
    if ( v7 )
      v8 = (volatile signed __int32 *)sub_18045B1B8((__int64)v7, *(_DWORD *)(a1 + 232));
    else
      v8 = 0LL;
    if ( !v8 )
      goto LABEL_13;
    punk = 0LL;
    v15 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v6 = sub_1800D5178((__int64 *)(a1 + 80), &stru_1805F62C0, (LPVOID *)&v15, 1);
      if ( v6 < 0 )
      {
LABEL_12:
        sub_1800B1020(v8);
LABEL_13:
        sub_1800C64E8((volatile signed __int32 *)lpMem);
        sub_18045DE20((volatile signed __int32 *)v13);
        return (unsigned int)v6;
      }
      punk = v15;
    }
    v6 = sub_18045DF2C(
           (void *)v8,
           (volatile signed __int32 *)v13,
           *(char **)(a1 + 88),
           *(_DWORD *)(a1 + 168),
           *(_QWORD *)(a1 + 136),
           punk,
           *(_DWORD *)(a1 + 148),
           *(_QWORD *)(a1 + 160),
           *(_QWORD *)(a1 + 96),
           *(_QWORD *)(a1 + 224));
    if ( v6 >= 0 )
    {
      v10 = (volatile signed __int32 *)lpMem;
      *a2 = lpMem;
      _InterlockedIncrement(v10);
      v11 = (volatile signed __int32 *)v13;
      *a3 = v13;
      _InterlockedIncrement(v11);
    }
    sub_180071A98((__int64 *)&v15);
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
