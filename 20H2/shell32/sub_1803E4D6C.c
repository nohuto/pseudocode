/*
 * XREFs of sub_1803E4D6C @ 0x1803E4D6C
 * Callers:
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DB008 @ 0x1803DB008 (sub_1803DB008.c)
 *     sub_1803DDED4 @ 0x1803DDED4 (sub_1803DDED4.c)
 *     sub_1803E1BEC @ 0x1803E1BEC (sub_1803E1BEC.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1803E4D6C(__int64 a1)
{
  int v2; // esi
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 256) - 1;
  do
  {
    if ( v2 < 0 )
      break;
    v7 = 0LL;
    if ( (int)sub_1803DDED4((_QWORD *)(a1 + 248), v2, &v7) < 0 )
    {
      v3 = 0;
      sub_1803E1BEC((_QWORD *)(a1 + 248), v2);
    }
    else
    {
      v9 = 0LL;
      v3 = sub_1803DB008(&v7, &v9);
      if ( v3 >= 0 )
      {
        string = 0LL;
        v4 = v9;
        v5 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v3 = v5(v4, &string);
        if ( v3 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( !FindStringOrdinal(0x100000u, StringRawBuffer, -1, L"System_Thumbnail", -1, 1) )
            sub_1803E1BEC((_QWORD *)(a1 + 248), v2);
        }
        WindowsDeleteString(string);
      }
      sub_18001D3AC(&v9);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    --v2;
  }
  while ( v3 >= 0 );
}
