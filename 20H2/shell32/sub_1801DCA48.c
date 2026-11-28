/*
 * XREFs of sub_1801DCA48 @ 0x1801DCA48
 * Callers:
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 * Callees:
 *     GetLastError @ 0x180112D3F (GetLastError.c)
 *     WaitForSingleObject @ 0x180112E83 (WaitForSingleObject.c)
 *     CreateEventW @ 0x1801130EA (CreateEventW.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DB8F8 @ 0x1801DB8F8 (sub_1801DB8F8.c)
 */

// Hidden C++ exception states: #wind=3
DWORD __fastcall sub_1801DCA48(__int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  signed int LastError; // eax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  signed int v8; // eax
  DWORD result; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  HANDLE v11[4]; // [rsp+28h] [rbp-20h] BYREF

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801BBF10(LastError);
  }
  v11[1] = 0LL;
  v11[0] = EventW;
  sub_1801DB8F8(&v10, v11);
  v5 = *a1;
  v6 = **a1;
  v7 = v10;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v6 + 48))(v5, v10);
  if ( v8 < 0 )
    sub_1801BBF10(v8);
  result = WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v7 )
    return sub_1801BC22C(&v10);
  return result;
}
