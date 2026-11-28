/*
 * XREFs of sub_1803F8D30 @ 0x1803F8D30
 * Callers:
 *     sub_1803F7DB0 @ 0x1803F7DB0 (sub_1803F7DB0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F70A4 @ 0x1803F70A4 (sub_1803F70A4.c)
 *     sub_1803F8EF4 @ 0x1803F8EF4 (sub_1803F8EF4.c)
 *     sub_1803F96AC @ 0x1803F96AC (sub_1803F96AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F8D30(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  int v5; // ebx
  unsigned __int64 i; // rbx
  __int64 v7; // rdi
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  result = *(unsigned int *)(a1 + 116);
  if ( !(_DWORD)result )
  {
    if ( sub_180068D9C(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           L"Disabled",
           &v8) < 0 )
    {
      *(_DWORD *)(a1 + 116) = 2;
      result = 2LL;
    }
    else
    {
      result = (unsigned int)((_DWORD)v8 != 1) + 1;
      *(_DWORD *)(a1 + 116) = result;
    }
  }
  if ( !*(_DWORD *)(a1 + 112) )
  {
    if ( (_DWORD)result == 1 || (int)sub_1803F8EF4(a1) < 0 )
      goto LABEL_13;
    v8 = 0LL;
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 88LL);
    sub_18001D3AC(&v8);
    v5 = v4(v3, a1 + 240, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const IID *, void *, __int64))(*(_QWORD *)v8 + 40LL))(
             v8,
             &stru_180602260,
             &unk_1806419F8,
             a1 + 80);
      if ( v5 < 0 )
        sub_18001D3AC((__int64 *)(a1 + 80));
      else
        *(_DWORD *)(a1 + 112) = 2 - ((unsigned __int8)sub_1803F96AC(a1, a1 + 240) != 0);
    }
    sub_18001D3AC(&v8);
    if ( v5 < 0 )
LABEL_13:
      *(_DWORD *)(a1 + 112) = 2;
    result = *(unsigned int *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 120) != (_DWORD)result )
    {
      *(_DWORD *)(a1 + 120) = result;
      v8 = a1;
      for ( i = 0LL; i < *(_QWORD *)(a1 + 200); ++i )
      {
        result = *(_QWORD *)(a1 + 192);
        v7 = *(_QWORD *)(result + 8 * i);
        if ( v7 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(result + 8 * i));
          sub_1803F70A4(v7, (__int64)&v8);
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  return result;
}
