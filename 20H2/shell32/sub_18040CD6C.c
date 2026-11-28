/*
 * XREFs of sub_18040CD6C @ 0x18040CD6C
 * Callers:
 *     sub_18040D3DC @ 0x18040D3DC (sub_18040D3DC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040B29C @ 0x18040B29C (sub_18040B29C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040CD6C(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
  {
    *(_DWORD *)(a1 + 116) = 2;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9) >= 0 )
    {
      v5 = v9;
      if ( v9 >= 0x64 )
        v5 = 100;
      v9 = v5;
      v6 = 0;
      if ( *(_DWORD *)(a1 + 116) == 2 )
      {
        while ( v6 < v5 )
        {
          v10 = 0LL;
          v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL);
          sub_18001DEC0(&v10);
          if ( v7(a2, v6, &v10) >= 0 && !sub_18040B29C(v10) )
            *(_DWORD *)(a1 + 116) = 1;
          sub_18001DEC0(&v10);
          ++v6;
          if ( *(_DWORD *)(a1 + 116) != 2 )
            break;
          v5 = v9;
        }
      }
    }
  }
  LOBYTE(v4) = *(_DWORD *)(a1 + 116) == 1;
  return v4;
}
