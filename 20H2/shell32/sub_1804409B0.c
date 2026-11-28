/*
 * XREFs of sub_1804409B0 @ 0x1804409B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_781 @ 0x180283880 (SHELL32_781.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804409B0(__int64 a1, _QWORD **a2, _QWORD *a3)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD **, const IID *, __int64 *); // rbx
  int v10; // eax
  int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 792) )
    goto LABEL_6;
  v6 = (a1 + 8) & -(__int64)(a1 != 8);
  do
  {
    v7 = SHELL32_781(a2, *(_QWORD *)(a1 + 792), v6, 0LL);
    v8 = v7;
  }
  while ( v7 == 2555908 );
  if ( v7 >= 0 )
  {
LABEL_6:
    v13 = 0LL;
    v9 = (__int64 (__fastcall *)(_QWORD **, const IID *, __int64 *))**a2;
    sub_18001D3AC(&v13);
    v10 = v9(a2, &stru_1805F4700, &v13);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 96LL))(v13, 0LL);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD **, const IID *, _QWORD *))**a2)(a2, &stru_1805F46A0, a3);
        v8 = v10;
        if ( v10 >= 0 )
        {
          v8 = 0;
          goto LABEL_14;
        }
        v11 = 4545;
      }
      else
      {
        v11 = 4544;
      }
    }
    else
    {
      v11 = 4543;
    }
    sub_18006CA9C(
      (int)retaddr,
      v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v10);
LABEL_14:
    sub_18001D3AC(&v13);
    return v8;
  }
  sub_18006CA9C(
    (int)retaddr,
    4539,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    v7);
  return v8;
}
