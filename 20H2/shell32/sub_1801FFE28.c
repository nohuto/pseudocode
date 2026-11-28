/*
 * XREFs of sub_1801FFE28 @ 0x1801FFE28
 * Callers:
 *     sub_1801E7084 @ 0x1801E7084 (sub_1801E7084.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801E8860 @ 0x1801E8860 (sub_1801E8860.c)
 *     sub_1801FA654 @ 0x1801FA654 (sub_1801FA654.c)
 *     sub_1801FB1F4 @ 0x1801FB1F4 (sub_1801FB1F4.c)
 *     sub_1801FD688 @ 0x1801FD688 (sub_1801FD688.c)
 *     sub_1801FF568 @ 0x1801FF568 (sub_1801FF568.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_1801FFE28(__int64 a1)
{
  int v2; // r15d
  HWND v3; // rcx
  int v4; // ebx
  BOOL v5; // r14d
  LRESULT result; // rax
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  HWND v10; // rcx
  int v11; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v2 = 0;
  v3 = *(HWND *)(a1 + 640);
  if ( v3 )
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  v4 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
  v5 = (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 1) == 0 && (unsigned int)(v4 - 3) > 1;
  result = *(_QWORD *)(a1 + 1216);
  if ( result )
  {
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 || v5 )
    {
      if ( (unsigned int)sub_1801FA654(a1, (int *)&v13) )
      {
        v2 = 1;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 680);
        LODWORD(v13) = v13 - *(_DWORD *)(a1 + 688);
        HIDWORD(v13) -= *(_DWORD *)(a1 + 692);
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *, __int64, __int64 *))(**(_QWORD **)(a1 + 1216) + 112LL))(
          *(_QWORD *)(a1 + 1216),
          1LL,
          &v13,
          2LL,
          &v13);
      }
      v14 = 0LL;
      v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1216);
      v8 = **v7;
      sub_18001D3AC(&v14);
      if ( v8(v7, &unk_1805F58D8, &v14) >= 0 && (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 680);
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *, __int64, __int64 *))(**(_QWORD **)(a1 + 1216) + 112LL))(
          *(_QWORD *)(a1 + 1216),
          1LL,
          &v15,
          2LL,
          &v15);
        LOBYTE(v11) = v2;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64, int))(*(_QWORD *)v14 + 32LL))(
               v14,
               &v15,
               a1 + 680,
               a1 + 688,
               v11);
        if ( v9 < 0 )
          sub_1801E13B8((int)retaddr, 921, (int)"shell\\shell32\\defview.cpp", v9);
      }
      else
      {
        sub_1801FF568(a1, v13, SHIDWORD(v13), v2);
      }
      sub_18001D3AC(&v14);
      result = *(_QWORD *)(a1 + 1216);
    }
    if ( result )
    {
      if ( !v5 )
      {
        result = sub_1801E8860(a1 + 32, &v14);
        if ( (int)result >= 0 )
        {
          result = sub_1801FB1F4(a1, &hMem, &v15);
          if ( (_DWORD)result )
          {
            sub_1801FD688(a1, v14, (__int64)hMem, v15, 0LL);
            result = (LRESULT)LocalFree(hMem);
          }
        }
      }
    }
  }
  v10 = *(HWND *)(a1 + 640);
  if ( v10 )
    return SendMessageW(v10, 0xBu, 1uLL, 0LL);
  return result;
}
