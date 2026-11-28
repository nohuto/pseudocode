/*
 * XREFs of sub_180352160 @ 0x180352160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180352160(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  UINT v4; // esi
  __int64 v5; // rax
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // rax
  WCHAR v13; // r8
  WCHAR *v14; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( sub_18004640C(a1) )
  {
    LOBYTE(v2) = (*(_DWORD *)(*(_QWORD *)(v3 + 576) + 56LL) & 0x103) == 3;
  }
  else
  {
    v4 = SetErrorMode(1u);
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 568LL))(a1);
    if ( (int)sub_180055790(FileName, 260LL, v5) >= 0 )
    {
      v6 = 260LL;
      v7 = FileName;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v8 = v6 ? 260 - v6 : 0LL;
      if ( v6 )
      {
        v9 = &FileName[v8];
        v10 = 260 - v8;
        if ( 260 != v8 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L"autorun.inf" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        *v14 = 0;
        if ( v10 && GetFileAttributesW(FileName) != -1 )
          v2 = 1;
      }
    }
    SetErrorMode(v4);
  }
  return v2;
}
