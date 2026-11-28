/*
 * XREFs of sub_18020F7A0 @ 0x18020F7A0
 * Callers:
 *     sub_180361340 @ 0x180361340 (sub_180361340.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18020F7A0(unsigned int a1, int (__fastcall ****a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // r14
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v5 = a1;
  *a3 = 0LL;
  v20 = 0LL;
  sub_18001DEC0(&v20);
  v6 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, &v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (_DWORD)v5 )
    {
      v9 = v5;
      do
      {
        v22 = 0LL;
        v10 = *a2;
        v11 = ***a2;
        sub_18001D3AC(&v22);
        if ( v11(v10, &unk_1805F4600, &v22) >= 0 )
        {
          v19 = 0LL;
          v12 = v22;
          v13 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL);
          sub_18001DEC0(&v19);
          if ( v13(v12, &v19) >= 0 )
          {
            v18 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v18) >= 0 )
            {
              for ( i = 0; i < v18; ++i )
              {
                v21 = 0LL;
                v15 = v19;
                v16 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 64LL);
                sub_18001DEC0(&v21);
                if ( v16(v15, i, &v21) >= 0 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, v21);
                sub_18001DEC0(&v21);
              }
            }
          }
          sub_18001DEC0(&v19);
        }
        sub_18001D3AC(&v22);
        ++a2;
        --v9;
      }
      while ( v9 );
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v20)(v20, &stru_1805F5500, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_18;
    }
    v8 = 6418;
  }
  else
  {
    v8 = 6389;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp", v6);
LABEL_18:
  sub_18001DEC0(&v20);
  return v7;
}
